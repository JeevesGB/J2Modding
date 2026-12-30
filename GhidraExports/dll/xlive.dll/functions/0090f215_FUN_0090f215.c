// FUN_0090f215 at 0090f215

undefined4 FUN_0090f215(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc);
  }
  return uVar1;
}

