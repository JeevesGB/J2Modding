// FUN_004e572b at 004e572b

void FUN_004e572b(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004e5615(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_004e5682(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}

