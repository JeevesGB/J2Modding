// FUN_0090d0b6 at 0090d0b6

undefined4 FUN_0090d0b6(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x13) {
    uVar1 = FUN_0090d02b(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (*(int *)(param_1 + 4) == 0xb) {
    uVar1 = FUN_0090d095(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

