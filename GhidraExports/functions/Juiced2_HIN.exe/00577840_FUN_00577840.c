// FUN_00577840 at 00577840

void __fastcall FUN_00577840(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    if (*(int *)(param_1 + 0x34) == **(int **)(param_1 + 0x20)) {
      *(int **)(param_1 + 0x34) = *(int **)(param_1 + 0x20);
    }
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(*(int *)(param_1 + 0x34) + 4);
  }
  return;
}

