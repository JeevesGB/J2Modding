// FUN_0076d53f at 0076d53f

undefined4 FUN_0076d53f(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x18) {
    uVar1 = FUN_007746da(param_1);
  }
  else {
    if (*(int *)(param_1 + 4) != 0x17) {
      return 0;
    }
    uVar1 = FUN_0077491d(param_1);
  }
  return uVar1;
}

