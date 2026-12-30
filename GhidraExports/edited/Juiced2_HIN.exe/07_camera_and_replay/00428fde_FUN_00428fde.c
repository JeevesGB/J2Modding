// FUN_00428fde at 00428fde

void FUN_00428fde(int param_1)

{
  int *piVar1;
  undefined1 local_10 [4];
  undefined4 local_c;
  
  if ((*(int *)(DAT_007a08e8 + 0x48) != 0) &&
     (piVar1 = *(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8), piVar1 != (int *)0x0)) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      (**(code **)(*piVar1 + 4))(param_1 + 0x18);
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 4))(param_1 + 0x10)
      ;
    }
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    local_c = 0;
    FUN_004181f5();
    FUN_0042a282((int)local_10);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    local_c = 0;
    FUN_004181f5();
    FUN_0042a282((int)local_10);
  }
  FUN_0041da70();
  return;
}

