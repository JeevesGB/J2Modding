// FUN_007900da at 007900da

undefined4 FUN_007900da(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_00cc7896)(param_1);
  if (iVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0x14;
    }
    return 0;
  }
  if ((param_1[0xe] == 0) || (param_1 == (undefined4 *)0x0)) {
    *param_1 = 0x17;
  }
  else {
    iVar1 = (*DAT_00cc74a2)(param_1[0xe],0xffffffff);
    if (iVar1 == 0) {
      iVar1 = (*DAT_00cc74a6)(param_1[0xe],param_1);
      (*DAT_00cc74aa)(param_1[0xe]);
      if (iVar1 != 0) {
        return 1;
      }
      *param_1 = 0x15;
    }
    else {
      *param_1 = 0x16;
    }
  }
  return 0;
}

