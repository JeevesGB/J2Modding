// FUN_0090f230 at 0090f230

undefined4 FUN_0090f230(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x14))();
  }
  return uVar1;
}

