"""Juiced 2 PC save games (.jgsf): reading, editing and the checksum."""
import struct

from .sources import replace_file

BODY = 2529568                  # game data size; it follows the thumbnail, whose size varies
CASH = 61633                    # offset in the game data, unsigned 32-bit, little-endian
TITLE, LEVEL = 40 + 2048, 40 + 2 * 2048    # UTF-16 strings in 2048-byte slots
MAX_CASH, MAX_TITLE = 999_999_999, 31


def checksum(data):
    """Sum of the whole 32-bit words before the 4-byte checksum at the end."""
    words = (len(data) - 4) // 4
    return sum(struct.unpack_from(f"<{words}I", data)) & 0xFFFFFFFF


class SaveGame:
    def __init__(self, path):
        self.path = path
        with open(path, "rb") as f: self.data = bytearray(f.read())
        if self.data[:4] != b"RGMH" or self.text(40) != "Juiced2_HIN":
            raise ValueError("This is not a supported Juiced 2 PC save game.")
        header, = struct.unpack_from("<I", self.data, 8)
        offset, size = struct.unpack_from("<QI", self.data, 12)
        self.body = header + offset + size
        if len(self.data) - self.body != BODY:
            raise ValueError("This save has an unexpected size.")
        if struct.unpack_from("<I", self.data, len(self.data) - 4)[0] != checksum(self.data):
            raise ValueError("The checksum does not match, so this save may be damaged.")

    def text(self, offset):
        return self.data[offset:offset + 2048].decode("utf-16le", "replace").split("\0")[0]

    @property
    def cash(self): return struct.unpack_from("<I", self.data, self.body + CASH)[0]
    @property
    def title(self): return self.text(TITLE)
    @property
    def level(self): return self.text(LEVEL)

    @property
    def thumbnail(self):
        header, = struct.unpack_from("<I", self.data, 8)
        offset, size = struct.unpack_from("<QI", self.data, 12)
        return bytes(self.data[header + offset:header + offset + size])

    def save(self, cash, title):
        """Write the changes back. The first overwrite keeps the original as .bak."""
        if not 0 <= cash <= MAX_CASH: raise ValueError(f"Cash must be from 0 to {MAX_CASH:,}.")
        if not title: raise ValueError("The save title cannot be empty.")
        data = bytearray(self.data)
        struct.pack_into("<I", data, self.body + CASH, cash)
        if title != self.title:
            raw = title.encode("utf-16le")
            if len(raw) > MAX_TITLE * 2: raise ValueError(f"The title can be {MAX_TITLE} characters at most.")
            data[TITLE:TITLE + 2048] = raw.ljust(2048, b"\0")
        struct.pack_into("<I", data, len(data) - 4, checksum(data))
        replace_file(self.path, bytes(data))
        self.data = data
