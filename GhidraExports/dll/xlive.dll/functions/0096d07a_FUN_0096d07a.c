// FUN_0096d07a at 0096d07a

undefined4 FUN_0096d07a(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x8000ffff;
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x24))(*(int **)(param_1 + 4));
  }
  return uVar1;
}

