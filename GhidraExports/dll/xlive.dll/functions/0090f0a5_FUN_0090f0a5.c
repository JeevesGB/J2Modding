// FUN_0090f0a5 at 0090f0a5

undefined4 FUN_0090f0a5(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 4) == 0x13) || (*(int *)(param_1 + 4) != 0xb)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0090f020(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  return uVar1;
}

