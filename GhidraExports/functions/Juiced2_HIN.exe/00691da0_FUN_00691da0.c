// FUN_00691da0 at 00691da0

void FUN_00691da0(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    for (iVar1 = (param_1[1] - *param_1) / 0x130; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_0067d940();
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

