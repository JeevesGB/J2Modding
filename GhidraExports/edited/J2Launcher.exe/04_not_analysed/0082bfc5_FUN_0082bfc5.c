// FUN_0082bfc5 at 0082bfc5

void FUN_0082bfc5(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0082a267(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0082bc4a(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}

