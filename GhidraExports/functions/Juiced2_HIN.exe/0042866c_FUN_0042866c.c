// FUN_0042866c at 0042866c

void FUN_0042866c(int param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  undefined4 local_8;
  
  piVar1 = *(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0xe8) != 0) {
      (**(code **)(*piVar1 + 4))(param_1 + 0xe4);
    }
    if (*(int *)(param_1 + 0xf0) != 0) {
      (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 4))(param_1 + 0xec)
      ;
    }
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    local_8 = 0;
    FUN_004181f5();
    FUN_0042a282((int)local_c);
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    local_8 = 0;
    FUN_004181f5();
    FUN_0042a282((int)local_c);
  }
  return;
}

