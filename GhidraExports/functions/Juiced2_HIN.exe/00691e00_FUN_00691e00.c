// FUN_00691e00 at 00691e00

void FUN_00691e00(int *param_1)

{
  int iVar1;
  
  iVar1 = (param_1[1] - *param_1) / 0x130;
  if (iVar1 == 0) {
    param_1[1] = *param_1;
    return;
  }
  do {
    FUN_0067d940();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[1] = *param_1;
  return;
}

