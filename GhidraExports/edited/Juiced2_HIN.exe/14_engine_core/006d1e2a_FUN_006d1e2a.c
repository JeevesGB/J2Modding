// FUN_006d1e2a at 006d1e2a

void FUN_006d1e2a(int param_1,int param_2,int param_3,int param_4,short *param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = 0;
  uVar3 = 0;
  if (param_8 < param_7) {
    param_7 = param_8;
  }
  if (param_9 < param_7) {
    param_7 = param_9;
  }
  iVar2 = 0;
  if (0 < param_7) {
    do {
      uVar1 = *(uint *)(&DAT_007013f0 +
                       (*(byte *)(iVar2 + param_2) & 3 | (int)*(short *)(param_4 + iVar2 * 2) |
                        (*(byte *)(iVar2 + param_1) & 3) << 2 | uVar1 >> 0x10 & 0x1f80) * 4) ^
              (&DAT_007095f0)[uVar1 >> 8 & 0xff] ^ (&DAT_007093f0)[uVar1 >> 0x10 & 0x7f] ^
              (&DAT_007099f0)[uVar1 & 0xff];
      uVar3 = *(uint *)(&DAT_00709df0 +
                       (((uVar1 & 0xe0000000) >> 0xf | uVar3 & 0x1e0000) >> 8 | (int)param_5[iVar2])
                       * 4) ^ (&DAT_00711e70)[uVar3 >> 6 & 0x3f] ^
              (&DAT_00711df0)[uVar3 >> 0xc & 0x1f] ^ (&DAT_00711f70)[uVar3 & 0x3f];
      *(byte *)((-(uint)(iVar2 != 0) & iVar2 - param_6) + param_3) = (byte)(uVar3 >> 0x15) & 3;
      if ((iVar2 == 0) && (param_6 != 0)) {
        uVar3 = *(uint *)(&DAT_00713088 + ((uVar1 & 0xe0000000) >> 0x17 | (int)*param_5) * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_7);
  }
  return;
}

