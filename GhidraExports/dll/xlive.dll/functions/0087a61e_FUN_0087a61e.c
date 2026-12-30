// FUN_0087a61e at 0087a61e

undefined4 FUN_0087a61e(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x800) {
    uVar1 = FUN_009c3739(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

