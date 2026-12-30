// FUN_0089c8e9 at 0089c8e9

void __fastcall FUN_0089c8e9(int param_1)

{
  if (*(int *)(param_1 + 0x4c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 8))(*(int **)(param_1 + 0x4c),0);
    DAT_00a79acc = 0;
    (**(code **)(**(int **)(param_1 + 0x4c) + 8))(*(int **)(param_1 + 0x4c),2);
    return;
  }
  DAT_00a79acc = 0;
  return;
}

