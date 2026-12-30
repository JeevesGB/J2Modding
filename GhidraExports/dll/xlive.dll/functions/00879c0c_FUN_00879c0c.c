// FUN_00879c0c at 00879c0c

undefined4 FUN_00879c0c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x27) {
    uVar1 = FUN_009c600e(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

