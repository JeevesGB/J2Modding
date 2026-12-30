// FUN_0096d65b at 0096d65b

LONG FUN_0096d65b(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 0x10));
  if (LVar1 == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
    }
    FUN_0096d63b(1);
    LVar1 = 0;
  }
  return LVar1;
}

