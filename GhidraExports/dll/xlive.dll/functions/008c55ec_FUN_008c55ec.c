// FUN_008c55ec at 008c55ec

int FUN_008c55ec(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == -0x7ffffffc) {
    if ((*(int *)(param_2 + 4) == 0) || ((*(byte *)(*(int *)(param_2 + 4) + 4) & 0x18) == 0)) {
      iVar1 = FUN_00543191(0x98);
      if (iVar1 == 0) {
        DAT_00a7b5a0 = (undefined4 *)0x0;
      }
      else {
        DAT_00a7b5a0 = (undefined4 *)FUN_008c5a11(*(undefined4 *)(param_2 + 0xc));
      }
    }
    if (DAT_00a7b5a0 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    iVar1 = FUN_009a4ad4(0x80000004,param_2,param_3);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  else {
    if (param_1 != -0x7ffffffb) {
      if ((param_1 != -0x7ffffff5) && (param_1 != -0x7ffffff4)) {
        iVar1 = FUN_009a4ad4(param_1,param_2,param_3);
        return iVar1;
      }
      return 0;
    }
    iVar1 = FUN_009a4ad4(0x80000005,param_2,param_3);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (DAT_00a7b5a0 != (undefined4 *)0x0) {
    (**(code **)*DAT_00a7b5a0)(1);
  }
  DAT_00a7b5a0 = (undefined4 *)0x0;
  return iVar1;
}

