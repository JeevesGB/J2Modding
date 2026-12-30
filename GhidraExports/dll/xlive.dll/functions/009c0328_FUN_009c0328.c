// FUN_009c0328 at 009c0328

int FUN_009c0328(undefined4 *param_1)

{
  int iVar1;
  
  if (DAT_00abe910 == (undefined4 *)0x0) {
    iVar1 = FUN_00543191(8);
    if (iVar1 == 0) {
      DAT_00abe910 = (undefined4 *)0x0;
    }
    else {
      DAT_00abe910 = (undefined4 *)FUN_009c02b3();
    }
    if (DAT_00abe910 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_009bfff7();
      if (iVar1 < 0) {
        if (DAT_00abe910 != (undefined4 *)0x0) {
          (**(code **)*DAT_00abe910)(1);
        }
        DAT_00abe910 = (undefined4 *)0x0;
      }
      else {
        *param_1 = DAT_00abe910;
      }
    }
  }
  else {
    iVar1 = 0;
    *param_1 = DAT_00abe910;
  }
  return iVar1;
}

