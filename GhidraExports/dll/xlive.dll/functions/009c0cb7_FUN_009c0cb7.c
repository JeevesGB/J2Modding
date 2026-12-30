// FUN_009c0cb7 at 009c0cb7

int FUN_009c0cb7(undefined4 *param_1)

{
  int iVar1;
  
  if (DAT_00abe914 == (undefined4 *)0x0) {
    iVar1 = FUN_00543191(8);
    if (iVar1 == 0) {
      DAT_00abe914 = (undefined4 *)0x0;
    }
    else {
      DAT_00abe914 = (undefined4 *)FUN_009c02b3();
    }
    if (DAT_00abe914 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_009bfff7();
      if (iVar1 < 0) {
        if (DAT_00abe914 != (undefined4 *)0x0) {
          (**(code **)*DAT_00abe914)(1);
        }
        DAT_00abe914 = (undefined4 *)0x0;
      }
      else {
        *param_1 = DAT_00abe914;
      }
    }
  }
  else {
    iVar1 = 0;
    *param_1 = DAT_00abe914;
  }
  return iVar1;
}

