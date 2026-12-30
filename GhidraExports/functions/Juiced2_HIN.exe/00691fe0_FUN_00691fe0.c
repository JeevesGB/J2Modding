// FUN_00691fe0 at 00691fe0

void FUN_00691fe0(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    for (iVar1 = (param_1[1] - *param_1) / 0x98; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_006809c0();
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

