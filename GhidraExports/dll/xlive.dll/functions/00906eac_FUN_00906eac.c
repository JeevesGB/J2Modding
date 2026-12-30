// FUN_00906eac at 00906eac

int FUN_00906eac(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == -0x7ffffffc) {
    iVar1 = FUN_00543191(0x590);
    if (iVar1 == 0) {
      DAT_00ab590c = (undefined4 *)0x0;
    }
    else {
      DAT_00ab590c = (undefined4 *)FUN_009071db(*(undefined4 *)(param_2 + 0xc));
    }
    if (DAT_00ab590c == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_009a4ad4(0x80000004,param_2,param_3);
      if (iVar1 < 0) {
        if (DAT_00ab590c != (undefined4 *)0x0) {
          (**(code **)*DAT_00ab590c)(1);
        }
        DAT_00ab590c = (undefined4 *)0x0;
      }
    }
  }
  else if (param_1 == -0x7ffffffb) {
    iVar1 = FUN_009a4ad4(0x80000005,param_2,param_3);
    if (-1 < iVar1) {
      if (DAT_00ab590c != (undefined4 *)0x0) {
        (**(code **)*DAT_00ab590c)(1);
      }
      DAT_00ab590c = (undefined4 *)0x0;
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

