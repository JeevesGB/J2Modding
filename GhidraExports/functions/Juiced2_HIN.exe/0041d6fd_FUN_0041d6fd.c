// FUN_0041d6fd at 0041d6fd

void FUN_0041d6fd(int param_1)

{
  uint uVar1;
  
  (**(code **)(*(int *)(param_1 + 0x20) + 8))();
  uVar1 = 0;
  if (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + uVar1 * 4) + 4))();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2));
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  (*(code *)**(undefined4 **)(param_1 + 0x20))();
  return;
}

