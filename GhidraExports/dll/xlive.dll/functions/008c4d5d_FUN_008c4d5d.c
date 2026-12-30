// FUN_008c4d5d at 008c4d5d

int FUN_008c4d5d(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == -0x7ffffffc) {
    iVar1 = FUN_00543191(0x88);
    if (iVar1 == 0) {
      DAT_00a7b494 = (undefined4 *)0x0;
    }
    else {
      DAT_00a7b494 = (undefined4 *)FUN_008c5215(*(undefined4 *)(param_2 + 0xc));
    }
    if (DAT_00a7b494 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_009a4ad4(0x80000004,param_2,param_3);
      if (iVar1 < 0) {
        if (DAT_00a7b494 != (undefined4 *)0x0) {
          (**(code **)*DAT_00a7b494)(1);
        }
        DAT_00a7b494 = (undefined4 *)0x0;
      }
    }
  }
  else if (param_1 == -0x7ffffffb) {
    iVar1 = FUN_009a4ad4(0x80000005,param_2,param_3);
    if (-1 < iVar1) {
      if (DAT_00a7b494 != (undefined4 *)0x0) {
        (**(code **)*DAT_00a7b494)(1);
      }
      DAT_00a7b494 = (undefined4 *)0x0;
    }
  }
  else if ((param_1 == -0x7ffffff5) || (param_1 == -0x7ffffff4)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009a4ad4(param_1,param_2,param_3);
  }
  return iVar1;
}

