// FUN_005314c0 at 005314c0

void __fastcall FUN_005314c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x1c8) >> 2;
  uVar2 = *(int *)(param_1 + 8) - 1;
  if (uVar1 < uVar2) {
    uVar2 = uVar1;
  }
  FUN_00531d50((int *)(*(int *)(param_1 + 0x1c8) + uVar2 * 4),*(int **)(param_1 + 0x1cc));
  return;
}

