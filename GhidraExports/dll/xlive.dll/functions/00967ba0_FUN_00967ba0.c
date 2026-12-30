// FUN_00967ba0 at 00967ba0

int FUN_00967ba0(short *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (((param_1 == (short *)0x0) || (*param_1 == 0)) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    if (DAT_00ab6424 != (undefined4 *)0x0) {
      iVar1 = (**(code **)*DAT_00ab6424)(DAT_00ab6424,param_1,param_2);
      if (-1 < iVar1) {
        return iVar1;
      }
      *param_2 = 0;
      if (iVar1 != -0x7fffbfff) {
        return iVar1;
      }
    }
    iVar1 = FUN_0093ebe7(param_2,param_1);
  }
  return iVar1;
}

