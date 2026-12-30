// FUN_009c6ca7 at 009c6ca7

undefined4 FUN_009c6ca7(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x800000b) {
    uVar1 = FUN_009c6c3e(param_1);
  }
  else if (*(int *)(param_1 + 4) == 0x13) {
    uVar1 = FUN_009c6bc5(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

