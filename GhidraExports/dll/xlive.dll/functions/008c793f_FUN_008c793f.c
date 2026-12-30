// FUN_008c793f at 008c793f

int FUN_008c793f(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == -0x7ffffffd) {
LAB_008c7a01:
    iVar1 = 0;
  }
  else {
    if (param_1 == -0x7ffffffc) {
      iVar1 = FUN_00543191(0x78);
      if (iVar1 == 0) {
        DAT_00a7b5ac = 0;
      }
      else {
        DAT_00a7b5ac = FUN_008c68da();
      }
      if (DAT_00a7b5ac == 0) {
        return -0x7ff8fff2;
      }
      iVar1 = FUN_008c773b(0x80000004,param_2,param_3);
      if (-1 < iVar1) {
        return iVar1;
      }
    }
    else {
      if (param_1 != -0x7ffffffb) {
        if (((param_1 != -0x7ffffff5) && (param_1 != -0x7ffffff4)) && (DAT_00a7b5ac != 0)) {
          iVar1 = FUN_008c773b(param_1,param_2,param_3);
          return iVar1;
        }
        goto LAB_008c7a01;
      }
      iVar1 = FUN_008c773b(0x80000005,param_2,param_3);
    }
    if (DAT_00a7b5ac != 0) {
      FUN_008c791e(1);
    }
    DAT_00a7b5ac = 0;
  }
  return iVar1;
}

