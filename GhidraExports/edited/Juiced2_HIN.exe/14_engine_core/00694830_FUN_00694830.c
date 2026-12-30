// FUN_00694830 at 00694830

void FUN_00694830(int *param_1)

{
  int iVar1;
  
  iVar1 = (param_1[1] - *param_1) / 0x98;
  if (iVar1 == 0) {
    param_1[1] = *param_1;
    return;
  }
  do {
    FUN_006809c0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[1] = *param_1;
  return;
}

