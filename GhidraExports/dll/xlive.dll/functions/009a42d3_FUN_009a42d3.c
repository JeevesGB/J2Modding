// FUN_009a42d3 at 009a42d3

void FUN_009a42d3(int param_1,int param_2,int param_3,int param_4,short *param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  if (param_8 < param_7) {
    param_7 = param_8;
  }
  if (param_9 < param_7) {
    param_7 = param_9;
  }
  iVar1 = 0;
  if (0 < param_7) {
    do {
      uVar3 = *(uint *)(&DAT_00474998 +
                       (*(byte *)(iVar1 + param_2) & 3 | (int)*(short *)(param_4 + iVar1 * 2) |
                        (*(byte *)(iVar1 + param_1) & 3) << 2 | uVar3 >> 0x10 & 0x1f80) * 4) ^
              (&DAT_0047cb98)[uVar3 >> 8 & 0xff] ^ (&DAT_0047c998)[uVar3 >> 0x10 & 0x7f] ^
              (&DAT_0047cf98)[uVar3 & 0xff];
      uVar2 = *(uint *)(&DAT_0047d398 +
                       (((uVar3 & 0xe0000000) >> 0xf | uVar2 & 0x1e0000) >> 8 | (int)param_5[iVar1])
                       * 4) ^ (&DAT_00485418)[uVar2 >> 6 & 0x3f] ^
              (&DAT_00485398)[uVar2 >> 0xc & 0x1f] ^ (&DAT_00485518)[uVar2 & 0x3f];
      *(byte *)((-(uint)(iVar1 != 0) & iVar1 - param_6) + param_3) = (byte)(uVar2 >> 0x15) & 3;
      if ((iVar1 == 0) && (param_6 != 0)) {
        uVar2 = *(uint *)(&DAT_00485e28 + ((uVar3 & 0xe0000000) >> 0x17 | (int)*param_5) * 4);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_7);
  }
  return;
}

