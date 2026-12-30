// FUN_0096d0ed at 0096d0ed

LONG FUN_0096d0ed(int param_1)

{
  int *piVar1;
  LONG LVar2;
  
  LVar2 = InterlockedDecrement((LONG *)(param_1 + 0x18));
  if (LVar2 == 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0096cdcb(0);
      (**(code **)(**(int **)(param_1 + 0x1c) + 4))(*(int **)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    piVar1 = *(int **)(param_1 + 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(param_1 + 4) = 0;
    }
    FUN_0096cebf(1);
    LVar2 = 0;
  }
  return LVar2;
}

