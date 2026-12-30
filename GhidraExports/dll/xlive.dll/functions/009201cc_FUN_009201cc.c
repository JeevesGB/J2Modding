// FUN_009201cc at 009201cc

int FUN_009201cc(undefined4 *param_1)

{
  int iVar1;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    *param_1 = 0;
    if (DAT_00ab60b8 == (int *)0x0) {
      iVar1 = -0x7fff0001;
    }
    else {
      iVar1 = (**(code **)(*DAT_00ab60b8 + 0xc))(&local_8);
      if (-1 < iVar1) {
        *param_1 = local_8;
        if (DAT_00ab60c0 == (int *)0x0) {
          DAT_00ab60c0 = local_8;
          (**(code **)(*local_8 + 4))();
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

