// FUN_009a4160 at 009a4160

void FUN_009a4160(int param_1,int param_2,void *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  int iVar1;
  size_t _Size;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_8;
  
  iVar1 = param_9;
  local_8 = param_7;
  _Size = ((int)(param_9 + ((int)param_9 >> 0x1f & 7U)) >> 3) - 1;
  iVar5 = 0;
  memset(param_3,0,_Size);
  uVar4 = 0;
  param_9 = 0;
  if (param_8 < param_7) {
    local_8 = param_8;
  }
  if (iVar1 < local_8) {
    local_8 = iVar1;
  }
  if (0 < local_8) {
    do {
      param_9 = *(uint *)(&DAT_00469ef8 +
                         (*(byte *)(iVar5 + param_2) & 3 | (int)*(short *)(param_4 + iVar5 * 2) |
                          (*(byte *)(iVar5 + param_1) & 3) << 2 | param_9 >> 0x10 & 0x1f80) * 4) ^
                *(uint *)(&DAT_004720f8 + (param_9 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_00471ef8 + (param_9 >> 0x10 & 0x7f) * 4) ^
                *(uint *)(&DAT_004724f8 + (param_9 & 0xff) * 4);
      uVar4 = *(uint *)(&DAT_004728f8 +
                       ((param_9 >> 0x15 & 0x700 | uVar4 & 0x3800) >> 3 |
                       (int)*(short *)(param_5 + iVar5 * 2)) * 4) ^
              (&DAT_00474918)[uVar4 >> 4 & 0xf] ^ (&DAT_004748f8)[uVar4 >> 8 & 7] ^
              (&DAT_00474958)[uVar4 & 0xf];
      if (iVar5 == 8 || iVar5 + -8 < 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (iVar5 - param_6) - 8;
      }
      if (7 < iVar5) {
        pbVar2 = (byte *)(((int)(uVar3 + ((int)uVar3 >> 0x1f & 7U)) >> 3) + (int)param_3);
        uVar3 = uVar3 & 0x80000007;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
        }
        *pbVar2 = *pbVar2 | ((byte)(uVar4 >> 0xe) & 1) << ((byte)uVar3 & 0x1f);
      }
      if ((iVar5 == 0) && (param_6 != 0)) {
        memset(param_3,0,_Size);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_8);
  }
  return;
}

