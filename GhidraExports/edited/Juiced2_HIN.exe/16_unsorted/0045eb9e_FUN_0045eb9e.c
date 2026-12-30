// FUN_0045eb9e at 0045eb9e

void FUN_0045eb9e(undefined4 *param_1)

{
  int *piVar1;
  
  for (piVar1 = (int *)*param_1; piVar1 != (int *)param_1[1]; piVar1 = piVar1 + 1) {
    if (*piVar1 != 0) {
      FUN_0041bca0();
    }
  }
  FUN_0045ebcb();
  return;
}

