// FUN_00879ded at 00879ded

undefined4 FUN_00879ded(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x7d6) {
    uVar1 = FUN_0088a86d(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (*(int *)(param_1 + 4) == 0x7d1) {
    uVar1 = FUN_0088a8ef(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

