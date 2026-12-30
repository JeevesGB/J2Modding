// FUN_008c8f2e at 008c8f2e

bool __fastcall FUN_008c8f2e(int param_1)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 0x20) == 0;
  if (!bVar1) {
    (**(code **)(**(int **)(param_1 + 0x18) + 4))(*(int **)(param_1 + 0x18));
    (**(code **)(**(int **)(param_1 + 8) + 8))(*(int **)(param_1 + 8),0);
    FUN_00538718(*(int *)(param_1 + 0x1c),0,0,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 4));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(**(int **)(param_1 + 8) + 8))(*(int **)(param_1 + 8),2);
  }
  return bVar1;
}

