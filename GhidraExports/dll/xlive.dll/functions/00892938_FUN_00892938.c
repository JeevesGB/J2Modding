// FUN_00892938 at 00892938

void FUN_00892938(int param_1)

{
  if ((*(int *)(param_1 + 4) == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    FUN_00896efd(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else {
    FUN_00892622(param_1);
  }
  return;
}

