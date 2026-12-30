// FUN_00891d9b at 00891d9b

void FUN_00891d9b(int param_1)

{
  if ((*(int *)(param_1 + 4) == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    FUN_00891d19(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else {
    FUN_008916fe(param_1);
  }
  return;
}

