// FUN_009a400b at 009a400b

void FUN_009a400b(int param_1,int param_2,int param_3,int param_4,short *param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  uVar4 = 0;
  local_8 = 0;
  if (param_8 < param_7) {
    param_7 = param_8;
  }
  if (param_9 < param_7) {
    param_7 = param_9;
  }
  iVar3 = 0;
  if (0 < param_7) {
    do {
      uVar2 = 0;
      if (7 < iVar3) {
        uVar2 = iVar3 - 8;
        uVar1 = uVar2 & 0x80000007;
        if ((int)uVar1 < 0) {
          uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
        }
        uVar2 = (int)*(char *)(((int)(uVar2 + ((int)uVar2 >> 0x1f & 7U)) >> 3) + param_1) >>
                ((byte)uVar1 & 0x1f) & 1;
      }
      local_8 = *(uint *)(&DAT_004611f8 +
                         (*(byte *)(iVar3 + param_2) & 3 | (int)*(short *)(param_4 + iVar3 * 2) |
                          local_8 >> 0xc & 0x1e0 | uVar2 << 2) * 4) ^
                *(uint *)(&DAT_00461a78 + (local_8 >> 6 & 0x3f) * 4) ^
                *(uint *)(&DAT_004619f8 + (local_8 >> 0xc & 0x1f) * 4) ^
                *(uint *)(&DAT_00461b78 + (local_8 & 0x3f) * 4);
      uVar4 = *(uint *)(&DAT_00461c78 +
                       (((local_8 & 0xe00000) >> 7 | uVar4 & 0x1e0000) >> 8 | (int)param_5[iVar3]) *
                       4) ^ (&DAT_00469cf8)[uVar4 >> 6 & 0x3f] ^
              (&DAT_00469c78)[uVar4 >> 0xc & 0x1f] ^ (&DAT_00469df8)[uVar4 & 0x3f];
      *(byte *)((-(uint)(iVar3 != 0) & iVar3 - param_6) + param_3) = (byte)(uVar4 >> 0x15) & 3;
      if ((iVar3 == 0) && (param_6 != 0)) {
        uVar4 = *(uint *)(&DAT_00485628 + ((local_8 & 0xe00000) >> 0xf | (int)*param_5) * 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_7);
  }
  return;
}

