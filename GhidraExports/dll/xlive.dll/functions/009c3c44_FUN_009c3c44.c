// FUN_009c3c44 at 009c3c44

undefined4 FUN_009c3c44(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x27) {
    uVar1 = FUN_009c3b8e(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

