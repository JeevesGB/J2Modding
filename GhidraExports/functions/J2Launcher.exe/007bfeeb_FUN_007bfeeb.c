// FUN_007bfeeb at 007bfeeb

uint FUN_007bfeeb(void)

{
  return (-(uint)(DAT_00a310f0 != 0) & 0xf8000000) + 0x8000000 |
         (-(uint)(DAT_00a310e8 != 0) & 0xfc000000) + 0x4000000 |
         (-(uint)(DAT_00a31100 != 0) & 0xff800000) + 0x800000 |
         (-(uint)(DAT_00a310fc != 0) & 0xffc00000) + 0x400000 |
         (-(uint)(DAT_00a310e0 != 0) & 0xfff00000) + 0x100000 |
         (-(uint)(DAT_00a310dc != 0) & 0xfff80000) + 0x80000 |
         (-(uint)(DAT_00a310d8 != 0) & 0xfffc0000) + 0x40000 |
         (-(uint)(DAT_00a310d4 != 0) & 0xfffe0000) + 0x20000 |
         (-(uint)(DAT_00a310d0 != 0) & 0xffff0000) + 0x10000 |
         (-(uint)(DAT_00a310cc != 0) & 0xffff8000) + 0x8000 | 0x32fe;
}

