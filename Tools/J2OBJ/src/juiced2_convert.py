import argparse, re, struct, sys, zlib
from pathlib import Path

DECL_END = b"\xff\0\0\0\x11\0\0\0"
FMT = {1: "2f", 2: "3f", 3: "4f", 15: "2e", 16: "4e"}  # D3DDECLTYPE -> struct


def entries(jfs):
    hdr_path = next((p for p in (jfs.with_suffix(".jfshdr"), jfs.with_suffix(".jfh")) if p.exists()), None)
    if not hdr_path:
        raise FileNotFoundError(f"No .jfshdr or .jfh beside {jfs}")
    hdr = hdr_path.read_bytes()
    data = jfs.read_bytes()
    for i in range(struct.unpack_from("<I", hdr)[0]):
        key, off, csize, usize, _, _ = struct.unpack_from("<6I", hdr, 4 + i * 24)
        raw = data[off:off + csize]
        blob = zlib.decompress(raw) if raw[:1] == b"\x78" else raw
        if len(blob) != usize:
            print(f"  warning: {key:08x} size mismatch")
        yield key, blob


def read_mesh(d):
    """Return [(material, triangles, positions, normals, uvs)] or None."""
    try:
        n = struct.unpack_from("<I", d)[0]
        o = 4 + 2 * n
        indices = struct.unpack_from(f"<{n}H", d, 4)
        count = struct.unpack_from("<I", d, o)[0]
        if not 0 < count < 64:
            return None
        p, parts = o + 4, []
        for _ in range(count):
            name = d[p:p + 32].split(b"\0")[0].decode("ascii")
            start, icount = struct.unpack_from("<2I", d, p + 32)
            end = d.index(DECL_END, p)
            # The element count (including the end marker) precedes the declaration.
            elems, q = {}, end
            while not (d[q:q + 4] == b"\0\0\0\0"      # first element: stream 0, offset 0
                       and struct.unpack_from("<I", d, q - 4)[0] == (end - q) // 8 + 1):
                q -= 8
                if q < p:
                    return None
                _, off, typ, _, usage, uidx = struct.unpack_from("<HHBBBB", d, q)
                elems[(usage, uidx)] = (off, typ)
            stride, vcount = struct.unpack_from("<2I", d, end + 8)
            base = end + 16
            if base + stride * vcount > len(d) or start + icount > n:
                return None

            def attr(key, size):
                if key not in elems:
                    return None
                off, typ = elems[key]
                return [struct.unpack_from("<" + FMT[typ], d, base + i * stride + off)[:size]
                        for i in range(vcount)]

            strip = indices[start:start + icount]
            tris = []
            for i in range(len(strip) - 2):
                a, b, c = strip[i:i + 3]
                if a != b and b != c and a != c:      # skip strip joins
                    tris.append((b, a, c) if i & 1 else (a, b, c))
            parts.append((name, tris, attr((0, 0), 3), attr((3, 0), 3), attr((5, 0), 2)))
            p = base + stride * vcount
        return parts
    except (struct.error, ValueError, KeyError, UnicodeDecodeError):
        return None



def read_ps2_mesh(d):
    """Parse PS2 VIF-tagged mesh. Return [(material, tris, positions, normals, uvs)] or None."""
    try:
        if len(d) < 96:
            return None
        name = d[48:80].split(b"\0")[0].decode("ascii", "ignore")
        if not name or not name[0].isalpha() or d[80:84] != b"\0\0\0\0":
            return None
        # Reject if it looks like a PC mesh (small index count at start)
        n0 = struct.unpack_from("<I", d)[0]
        if 0 < n0 < 500000 and n0 * 2 + 8 < len(d):
            # might be PC; let read_mesh handle it
            if d[4:6] != b"\0\0":  # crude: PC indices often start non-trivial
                pass

        batches = []
        current = {"pos": [], "uv": []}
        i = 0
        while i < len(d) - 4:
            w = struct.unpack_from("<I", d, i)[0]
            cmd = (w >> 24) & 0xFF
            num = (w >> 16) & 0xFF or 256
            if not (0x60 <= cmd <= 0x6F):
                i += 4
                continue
            vn, vl = (cmd >> 2) & 3, cmd & 3
            sizes = {
                (0, 0): 4, (1, 0): 8, (2, 0): 12, (3, 0): 16,
                (0, 1): 2, (1, 1): 4, (2, 1): 6, (3, 1): 8,
                (0, 2): 1, (1, 2): 2, (2, 2): 3, (3, 2): 4,
            }
            elem = sizes.get((vn, vl), 16)
            src_size = (num * elem + 3) & ~3
            data_off = i + 4

            if cmd == 0x6C and num >= 3:  # V4_32 positions
                pos = []
                for j in range(num):
                    off = data_off + j * 16
                    if off + 12 > len(d):
                        break
                    x, y, z, _ = struct.unpack_from("<4f", d, off)
                    if abs(x) < 1000 and abs(y) < 1000 and abs(z) < 1000:
                        pos.append((x, y, z))
                if len(pos) >= 3:
                    current["pos"] = pos
                    batches.append(current)
                    current = {"pos": [], "uv": []}
            elif cmd == 0x65 and num >= 3:  # V2_16 UVs
                uv = []
                for j in range(num):
                    off = data_off + j * 4
                    if off + 4 > len(d):
                        break
                    u, v = struct.unpack_from("<2h", d, off)
                    uv.append((u / 4096.0, 1.0 - (v / 4096.0)))
                current["uv"] = uv
            i = data_off + src_size

        if not batches:
            return None

        all_pos, all_uv, all_tris = [], [], []
        base = 0
        for batch in batches:
            pos = batch["pos"]
            uv = batch["uv"] if len(batch["uv"]) == len(pos) else [(0.0, 0.0)] * len(pos)
            for k in range(len(pos) - 2):
                if pos[k] == pos[k + 1] or pos[k + 1] == pos[k + 2] or pos[k] == pos[k + 2]:
                    continue
                a, bb, c = base + k, base + k + 1, base + k + 2
                all_tris.append((bb, a, c) if k & 1 else (a, bb, c))
            all_pos.extend(pos)
            all_uv.extend(uv)
            base += len(pos)

        if len(all_pos) < 3 or not all_tris:
            return None
        return [(name, all_tris, all_pos, None, all_uv)]
    except (struct.error, ValueError, UnicodeDecodeError):
        return None


def read_ps2_hierarchy(d):
    """PS2 hierarchy: fixed 144-byte nodes.
    name@0 (32), matrix@32 (16f), mesh@96 (32), kind@128, pad@132, nchild@140.
    """
    nodes = []
    if len(d) < 144:
        return nodes
    NODE = 144

    def walk(offset, parent):
        if offset + NODE > len(d):
            return offset
        name = d[offset:offset + 32].split(b"\0")[0].decode("ascii", "ignore")
        m = struct.unpack_from("<16f", d, offset + 32)
        local = [list(m[0:4]), list(m[4:8]), list(m[8:12])]
        world = [[sum(parent[r][k] * local[k][c] for k in range(3)) + (parent[r][3] if c == 3 else 0)
                  for c in range(4)] for r in range(3)]
        mesh = d[offset + 96:offset + 128].split(b"\0")[0].decode("ascii", "ignore")
        nchild = struct.unpack_from("<I", d, offset + 140)[0]
        if name and name != "NONE":
            nodes.append((name.upper(), (mesh or name).upper(), world))
        next_off = offset + NODE
        for _ in range(min(nchild, 64)):
            next_off = walk(next_off, world)
        return next_off

    walk(0, [[1, 0, 0, 0], [0, 1, 0, 0], [0, 0, 1, 0]])
    return nodes


def jet_hash(s):
    """Filename hash used by the game's JFS file system (path upper-cased)."""
    c = s.upper().encode("latin1")
    total, tail = 0, 0
    for i in range(len(c) - 1, -1, -1):
        tail += (c[i] + i) * (c[i] + 0x13)          # sum over j >= i
        if i < len(c) - 1:
            total += (c[i] + 7) * (c[i] + i) * tail
    return (total & 0xFFFFFFFF) % 4000000000


def read_hierarchy(d):
    """.boh -> [(node name, mesh name, 3x4 world matrix)]."""
    nodes = []
    starts = []
    for hit in re.finditer(rb"[A-Za-z0-9_]{3,31}\0", d):
        p = hit.start()
        if p + 140 <= len(d) and struct.unpack_from("<4f", d, p + 80) == (0, 0, 0, 1) \
                and not any(d[hit.end() - 1:p + 32]) and hit.group() != b"NONE\0":
            starts.append(p)
    pending = iter(starts)

    def walk(parent):
        p = next(pending)
        name = d[p:p + 32].split(b"\0")[0].decode("ascii")
        m = struct.unpack_from("<16f", d, p + 32)
        local = [list(m[0:4]), list(m[4:8]), list(m[8:12])]
        world = [[sum(parent[r][k] * local[k][c] for k in range(3)) + (parent[r][3] if c == 3 else 0)
                  for c in range(4)] for r in range(3)]
        mesh = d[p + 100:p + 132].split(b"\0")[0].decode("ascii")
        nodes.append((name.upper(), mesh.upper(), world))
        kind = struct.unpack_from("<I", d, p + 132)[0]
        for _ in range(struct.unpack_from("<I", d, p + (140 if kind == 4 else 136))[0]):
            walk(world)

    try:
        walk([[1, 0, 0, 0], [0, 1, 0, 0], [0, 0, 1, 0]])
    except StopIteration:
        print(f"  warning: hierarchy ended early after {len(nodes)} of {len(starts)} nodes")
    return nodes


def candidate_names(car, nodes):
    base = {n for node in nodes for n in node[:2] if n != "NONE"}
    base |= {f"{car}", f"WHEEL_{car}", f"{car}_CHASS", f"{car}_ENGINE", f"{car}_EXHAUST"}
    sfx = ["", "_OCD", "_DEAD", "_BLUR", "_STOCK"]
    sfx += [f"_{p}{i}" for p in ("VS", "LOD", "L") for i in range(40)]
    sfx += [f"_VS{i}{t}" for i in range(40) for t in ("_B", "_BS", "_LOD", "_L", "_FL", "_FR", "_RL", "_RR")]
    return {n + x for n in base for x in sfx}


def transform(part, m):
    name, tris, pos, nrm, uv = part
    pos = [tuple(sum(m[r][k] * v[k] for k in range(3)) + m[r][3] for r in range(3)) for v in pos]
    if nrm:
        nrm = [tuple(sum(m[r][k] * v[k] for k in range(3)) for r in range(3)) for v in nrm]
    return name, tris, pos, nrm, uv


def assemble(car, nodes, meshes):
    """Place each node's stock mesh. Wheels share one mesh, turned round on the right."""
    out = []
    for name, mesh, m in nodes:
        if any(t in name for t in ("LIGHTSON", "BLUR", "DEAD", "XRAY")):
            continue
        if name.startswith("WHEEL_"):
            parts = [p for p in meshes.get(f"WHEEL_{car}", []) if "BLUR" not in p[0].upper()]
            if m[0][3] > 0:
                m = [[-m[r][0], m[r][1], -m[r][2], m[r][3]] for r in range(3)]
        else:
            parts = meshes.get(mesh) or meshes.get(name) or []
        out += [transform(p, m) for p in parts]
    return out


def write_obj(path, parts, mtl):
    lines, base = [f"mtllib {mtl}"], 1

    def face(pos, t):
        return frozenset(tuple(round(c, 3) for c in pos[k]) for k in t)

    solid = {face(p[2], t) for p in parts if p[0] != "BACKFACED_POLY" for t in p[1]}
    for i, (mat, tris, pos, nrm, uv) in enumerate(parts):
        if mat == "BACKFACED_POLY":
            tris = [t for t in tris if face(pos, t) not in solid]
            if not tris:
                continue
        lines.append(f"o {mat}_{i}\nusemtl {mat}")
        lines += [f"v {-x:.5f} {y:.5f} {z:.5f}" for x, y, z in pos]
        lines += [f"vt {u:.5f} {1 - v:.5f}" for u, v in (uv or [(0, 0)] * len(pos))]
        lines += [f"vn {-x:.4f} {y:.4f} {z:.4f}" for x, y, z in (nrm or [(0, 1, 0)] * len(pos))]
        for t in tris:
            lines.append("f " + " ".join(f"{base+k}/{base+k}/{base+k}" for k in t[::-1]))
        base += len(pos)
    path.write_text("\n".join(lines) + "\n")


def to_dds(d):
    fourcc = d[:4]
    w, h, mips = struct.unpack_from("<3I", d, 4)
    block = 8 if fourcc == b"DXT1" else 16
    top = max(1, (w + 3) // 4) * max(1, (h + 3) // 4) * block
    head = struct.pack("<4s7I44x", b"DDS ", 124, 0xA1007, h, w, top, 0, mips)
    head += struct.pack("<2I4s5I", 32, 4, fourcc, 0, 0, 0, 0, 0)
    head += struct.pack("<5I", 0x401008, 0, 0, 0, 0)
    return head + d[44:]


FLAT = {
    "ALUMINIUM": ((0.55, 0.56, 0.58), 1, 1, 0.35),
    "CHROME": ((0.8, 0.8, 0.8), 1, 1, 0.08),
    "EXHAUST": ((0.45, 0.43, 0.4), 1, 1, 0.3),
    "RUBBER": ((0.02, 0.02, 0.02), 1, 0, 0.9),
    "PLASTIC": ((0.03, 0.03, 0.03), 1, 0, 0.5),
    "BLACK2": ((0.01, 0.01, 0.01), 1, 0, 0.8),
    "CAR_UNDER": ((0.02, 0.02, 0.02), 1, 0, 0.8),
    "CAR_CARBON": ((0.04, 0.04, 0.045), 1, 0, 0.3),
    "CARBON_FIBRE": ((0.04, 0.04, 0.045), 1, 0, 0.3),
}


def parse_material_blob(blob: bytes) -> tuple[str | None, str | None]:
    """Extract (material_name, texture_stem) from a Material blob if present."""
    text = blob.decode("latin1", errors="ignore")
    mat_name = None
    tex_stem = None
    for line in text.splitlines():
        s = line.strip()
        if not mat_name and (m := re.match(r"^(?:Material|Name)\s*=\s*(.+)$", s, re.I)):
            val = m.group(1).strip().strip('"')
            if val.lower() != "material":
                mat_name = Path(val.replace("\\", "/")).stem.upper()
        if (m := re.match(r"^Texture\s*=\s*(.+)$", s, re.I)):
            val = m.group(1).strip().strip('"').replace("\\", "/")
            stem = Path(val).stem.upper()
            if stem and stem != "NONE":
                tex_stem = stem
    # PS2 materials: "{texture} baseTexture = NAME"
    if not tex_stem:
        for line in text.splitlines():
            s = line.strip()
            if (m := re.search(r"baseTexture\s*=\s*(\S+)", s, re.I)):
                stem = Path(m.group(1).strip().strip('"')).stem.upper()
                if stem and stem != "NONE":
                    tex_stem = stem
                    break
    if not mat_name:
        # use effect name or first texture as material id
        for line in text.splitlines():
            s = line.strip()
            if (m := re.search(r"\{effect\}\s*=\s*(\S+)", s, re.I)):
                mat_name = m.group(1).strip().upper()
                break
    return mat_name, tex_stem


def resolve_texture(name: str, car: str, found_upper: dict[str, str], mat_textures: dict[str, str]) -> str | None:
    m = name.upper()
    car_u = car.upper()
    candidates = []
    if m in mat_textures:
        candidates.append(mat_textures[m])
    candidates.append(m)
    if re.fullmatch(re.escape(car_u) + r"_(BRK|H|R)LIGHTS", m):
        candidates.append(f"{car_u}_MISC")
    # Longest-prefix match against exported texture stems (e.g. WHEEL_COUPE_BLUR_S)
    for stem in sorted(found_upper, key=len, reverse=True):
        if m.startswith(stem):
            candidates.append(stem)
            break
    for cand in candidates:
        if cand in found_upper:
            return found_upper[cand]
    return None


def material_entry(name, car, found_upper, mat_textures, used_paths=None):
    m = name.upper()
    colour, opacity, metal, rough = FLAT.get(m, ((0.8, 0.8, 0.8), 1, 0, 0.4))
    tex = resolve_texture(m, car, found_upper, mat_textures)
    if "HLIGHT_GLASS" in m:
        colour, opacity, rough = (0.9, 0.9, 0.9), 0.15, 0.05
    elif re.search(r"GLASS_?DRK", m):
        colour, opacity, rough = (0.01, 0.01, 0.01), 0.85, 0.05
    elif m.endswith("_GLASS"):
        colour, opacity, rough = (0.05, 0.07, 0.08), 0.35, 0.05
    kd = (1, 1, 1) if tex else colour
    out = [
        f"newmtl {name}",
        "Kd " + " ".join(str(c) for c in kd),
        f"d {opacity}",
        f"Pm {metal}",
        f"Pr {rough}",
    ]
    if tex:
        out.append(f"map_Kd {tex}")
        if used_paths is not None:
            used_paths.add(tex)
    return "\n".join(out) + "\n\n"


def label(parts, key):
    """File name from the two largest materials, plus the entry key."""
    big = sorted(parts, key=lambda p: -len(p[1]))
    names = [p[0] for p in big if p[0] not in ("BLACK2", "BACKFACED_POLY")] or [big[0][0]]
    return "_".join(dict.fromkeys(names[:2])) + f"_{key:08x}"


def convert(jfs, outroot):
    car = jfs.stem.upper()
    out = outroot / jfs.stem
    for sub in ("textures", "materials", "other"):
        (out / sub).mkdir(parents=True, exist_ok=True)
    blobs = dict(entries(jfs))

    nodes, stock = [], []
    for kind in ("STOCK", "TUNE"):
        d = blobs.get(jet_hash(f"MODELS\\{car}_{kind}.BOH"))
        if d:
            tree = read_hierarchy(d) or read_ps2_hierarchy(d)
            nodes += tree
            if kind == "STOCK":
                stock = tree
    # PS2: hierarchy may not use the MODELS\ path hash; scan all blobs
    if not stock:
        for key, d in blobs.items():
            if len(d) > 200 and b"_ROOT\0" in d[:200]:
                tree = read_ps2_hierarchy(d)
                if tree:
                    stock = tree
                    nodes += tree
                    break
    if not stock:
        print(f"  {car}: no hierarchy found, parts will not be assembled")

    names = candidate_names(car, nodes)
    mesh_names = {jet_hash(f"MESH\\{n}.D9M"): n for n in names}

    meshes, textures, used, mat_textures = {}, {}, {}, {}
    stats = dict(meshes=0, named=0, textures=0, materials=0, other=0)
    for key, d in blobs.items():
        if d[:4] in (b"DXT1", b"DXT3", b"DXT5"):
            textures[key] = d
        elif d.startswith(b"Material"):
            (out / "materials" / f"{key:08x}.txt").write_bytes(d)
            mat_name, tex_stem = parse_material_blob(d)
            if mat_name and tex_stem:
                mat_textures[mat_name] = tex_stem
            stats["materials"] += 1
        elif (parts := read_mesh(d)) or (parts := read_ps2_mesh(d)):
            used[key] = parts
            # Name from mesh content (PS2 embeds it) or from hash table
            mesh_label = parts[0][0].upper() if parts and parts[0][0] else None
            if key in mesh_names:
                meshes[mesh_names[key]] = parts
                stats["named"] += 1
            elif mesh_label:
                meshes[mesh_label] = parts
                stats["named"] += 1
            stats["meshes"] += 1
        else:
            (out / "other" / f"{key:08x}.bin").write_bytes(d)
            stats["other"] += 1

    materials = {p[0] for parts in used.values() for p in parts}
    candidates = {m.upper() for m in materials} | {car, f"{car}_ENGINEBAY", f"WHEEL_{car}_BLUR", f"{car}_DIALS"}
    candidates |= set(mat_textures.values())
    tex_names = {jet_hash(f"TEXTURES\\{n}.DDT"): n for n in candidates}

    found_upper = {}
    all_dds = set()
    for key, d in textures.items():
        name = tex_names.get(key, f"{key:08x}").upper()
        rel = f"textures/{name}.dds"
        found_upper[name] = rel
        all_dds.add(rel)
        (out / rel).write_bytes(to_dds(d))
    stats["textures"] = len(textures)

    mtl = f"{jfs.stem}.mtl"
    used_paths = set()
    mtl_text = "".join(
        material_entry(m, car, found_upper, mat_textures, used_paths)
        for m in sorted(materials)
    )
    (out / mtl).write_text(mtl_text)

    unused_dds = sorted(all_dds - used_paths)
    if unused_dds:
        print(f"  {car}: {len(unused_dds)} unreferenced DDS files: {', '.join(unused_dds[:10])}")

    for key, parts in used.items():
        fname = mesh_names.get(key) or label(parts, key)
        write_obj(out / f"{fname}.obj", parts, mtl)
    car_parts = assemble(car, stock, meshes)
    if car_parts:
        write_obj(out / f"{jfs.stem}_assembled.obj", car_parts, mtl)
    print(f"{jfs.stem}: " + ", ".join(f"{v} {k}" for k, v in stats.items()))


if __name__ == "__main__":
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawTextHelpFormatter)
    ap.add_argument("input", type=Path)
    ap.add_argument("-o", "--out", type=Path, default=Path("converted"))
    args = ap.parse_args()
    files = sorted(args.input.glob("*.jfs")) if args.input.is_dir() else [args.input]
    if not files:
        sys.exit("No .jfs files found")
    for f in files:
        convert(f, args.out)
