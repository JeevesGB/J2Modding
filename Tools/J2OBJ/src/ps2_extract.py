import argparse, struct, sys
from pathlib import Path

from juiced2_convert import jet_hash

CARS = """
200SX 206 3000GT 300ZX 350Z ACNSX ACNSX_04 AC_INTEGRA ASCARI AUDI_S3 AUDI_TT AUDI_TT07 BEETLE BMW_M3
C2 CAMARO_SS CELICA_GT4 CELICA_SS2 CHARGER CHARGER_RT CIVSI CIVTYPER CORVETTE_68 COUPE CRX CUPRA
ECLIPSE ECLIPSE_03 ECLIPSE_06 EVO_10 EXIGE FALCON FIREBIRD FOCUS_SVT FTO G35 G6 GOLF_GTI GOLF_R32
GTO GTR HELLCAT HONSX HONSX_04 IS300 JUDGE KOENIGSEGG MEGANE MINI MONARO MR2_04 MR2_94 MUSTANG67
MUSTANG99 MX5 RSX RX7 RX8 S2000 S3_06 SAGARIS SALEEN_S7 SAL_MUSTANG SCION SHARED SKY_R32 SKY_R33
SRT4 TIBURON TORINO TRUENO VIPER VIPER_SRT WRX_05 Z06 Z28 Z4 Z51 ZONDA
""".split()


def rows(index):
    n = struct.unpack_from("<I", index)[0]
    return [struct.unpack_from("<6I", index, 4 + i * 24) for i in range(n)]


def data_end(blob):
    if len(blob) < 28 or len(blob) != 4 + 24 * struct.unpack_from("<I", blob)[0]:
        return None
    return max(r[1] + (r[2] if r[5] == 1 else r[3]) for r in rows(blob))


def find_cars(jfs):
    hdr = next((p for p in (jfs.with_suffix(".jfh"), jfs.with_suffix(".jfshdr")) if p.exists()), None)
    if not hdr:
        sys.exit(f"No {jfs.stem}.jfh or {jfs.stem}.jfshdr beside {jfs}")
    table = rows(hdr.read_bytes())
    need, have = max(r[1] + (r[2] if r[5] == 1 else r[3]) for r in table), jfs.stat().st_size
    if have < need:
        sys.exit(f"{jfs} is {have:,} bytes, but {hdr.name} expects at least {need:,}.\n"
                 "The .jfs is incomplete or does not belong to this index. Copy it from the disc again.")
    left = {r[0]: r for r in table}
    cars = {}
    for name in CARS:
        d, i = jet_hash(f"{name}.JFS"), jet_hash(f"{name}.JFH")
        if d in left and i in left:
            cars[name] = (left.pop(d), left.pop(i))
    with jfs.open("rb") as f:
        indexes = []
        for r in left.values():
            if r[3] < 100_000:
                f.seek(r[1])
                end = data_end(f.read(r[3]))
                if end:
                    indexes.append((r, end))
    for r, end in indexes:
        same = [x for x in left.values() if x[3] == end]
        if len(same) == 1 and r[0] in left:
            cars[f"car_{same[0][0]:08X}"] = (left.pop(same[0][0]), left.pop(r[0]))
    return cars, list(left.values())


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawTextHelpFormatter)
    ap.add_argument("jfs", type=Path)
    ap.add_argument("cars", nargs="*", help="car names to extract (default: all)")
    ap.add_argument("-o", "--out", type=Path, default=Path("ps2_cars"))
    ap.add_argument("--list", action="store_true", help="only show what is inside")
    args = ap.parse_args()
    cars, other = find_cars(args.jfs)
    if args.list:
        for name, (d, _) in sorted(cars.items()):
            print(f"{name:<24}{d[3] / 1024:>10,.0f} KB")
        print(f"{len(cars)} cars, {len(other)} other entries")
        return
    lookup = {n.upper(): n for n in cars}
    unknown = [c for c in args.cars if c.upper() not in lookup]
    if unknown:
        sys.exit("Not found: " + ", ".join(unknown) + " (use --list)")
    wanted = [lookup[c.upper()] for c in args.cars] or sorted(cars)
    args.out.mkdir(parents=True, exist_ok=True)
    with args.jfs.open("rb") as f:
        for name in wanted:
            for row, ext in zip(cars[name], (".jfs", ".jfh")):
                f.seek(row[1])
                (args.out / (name + ext)).write_bytes(f.read(row[3]))
    print(f"Wrote {len(wanted)} car(s) to {args.out}")


if __name__ == "__main__":
    main()