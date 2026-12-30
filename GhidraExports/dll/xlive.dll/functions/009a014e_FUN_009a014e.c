// FUN_009a014e at 009a014e

int __thiscall
FUN_009a014e(int *param_1,short param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            ushort param_7)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  short local_10 [2];
  short *local_c;
  uint local_8;
  
  uVar1 = param_1[2];
  local_8 = 0;
  if (uVar1 != 0) {
    local_c = (short *)*param_1;
    do {
      if ((((((*local_c == param_2) && ((uint)(ushort)local_c[1] + (uint)param_7 < 0x101)) &&
            (2 < (ushort)local_c[1])) &&
           ((pcVar2 = *(char **)(local_c + 2), *pcVar2 == '\a' && (*(int *)(pcVar2 + 1) == param_3))
           )) && ((*(int *)(pcVar2 + 5) == param_4 &&
                  ((pcVar2[9] == '\x03' && (*(int *)(pcVar2 + 10) == param_5)))))) &&
         ((pcVar2[0x12] == '\x02' && (*(short *)(pcVar2 + 0x13) == (short)param_6)))) {
        iVar4 = *param_1 + local_8 * 8;
        if (iVar4 != 0) {
          return iVar4;
        }
        break;
      }
      local_8 = local_8 + 1;
      local_c = local_c + 4;
    } while (local_8 < uVar1);
  }
  iVar4 = 0;
  if (uVar1 < 100) {
    local_10[0] = param_2;
    local_10[1] = 0;
    local_c = (short *)FUN_00543191(0x900);
    if (local_c != (short *)0x0) {
      iVar3 = FUN_009a009e(local_10);
      if (iVar3 < 0) {
        FUN_005431b5(local_c);
      }
      else {
        iVar4 = *param_1 + iVar3 * 8;
        FUN_0099fde7(iVar4,7,param_3,param_4);
        FUN_0099fd87(iVar4,param_5);
        FUN_0099fd54(iVar4,param_6);
      }
    }
  }
  return iVar4;
}

