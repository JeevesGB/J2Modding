// FUN_008bbf61 at 008bbf61

undefined4 FUN_008bbf61(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x13) {
    uVar1 = FUN_008bbf4a(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((*(int *)(param_1 + 4) == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar1 = FUN_008bbdb1((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

