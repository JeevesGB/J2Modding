// FUN_006d1cbf at 006d1cbf

void FUN_006d1cbf(int param_1,int param_2,void *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  size_t _Size;
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  uVar2 = param_9;
  local_8 = param_7;
  _Size = ((int)(param_9 + ((int)param_9 >> 0x1f & 7U)) >> 3) - 1;
  iVar4 = 0;
  _memset(param_3,0,_Size);
  uVar3 = 0;
  param_9 = 0;
  if (param_8 < param_7) {
    local_8 = param_8;
  }
  if ((int)uVar2 < (int)local_8) {
    local_8 = uVar2;
  }
  if (0 < (int)local_8) {
    do {
      param_9 = *(uint *)(&DAT_006f6950 +
                         (*(byte *)(iVar4 + param_2) & 3 | (int)*(short *)(param_4 + iVar4 * 2) |
                          (*(byte *)(iVar4 + param_1) & 3) << 2 | param_9 >> 0x10 & 0x1f80) * 4) ^
                *(uint *)(&DAT_006feb50 + (param_9 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_006fe950 + (param_9 >> 0x10 & 0x7f) * 4) ^
                *(uint *)(&DAT_006fef50 + (param_9 & 0xff) * 4);
      uVar3 = *(uint *)(&DAT_006ff350 +
                       ((param_9 >> 0x15 & 0x700 | uVar3 & 0x3800) >> 3 |
                       (int)*(short *)(param_5 + iVar4 * 2)) * 4) ^
              (&DAT_00701370)[uVar3 >> 4 & 0xf] ^ (&DAT_00701350)[uVar3 >> 8 & 7] ^
              (&DAT_007013b0)[uVar3 & 0xf];
      if (iVar4 == 8 || iVar4 + -8 < 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (iVar4 - param_6) - 8;
      }
      if (7 < iVar4) {
        pbVar1 = (byte *)(((int)(uVar2 + ((int)uVar2 >> 0x1f & 7U)) >> 3) + (int)param_3);
        uVar2 = uVar2 & 0x80000007;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffff8) + 1;
        }
        *pbVar1 = *pbVar1 | ((byte)(uVar3 >> 0xe) & 1) << ((byte)uVar2 & 0x1f);
      }
      if ((iVar4 == 0) && (param_6 != 0)) {
        _memset(param_3,0,_Size);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)local_8);
  }
  return;
}

