// FUN_00557919 at 00557919

undefined4 FUN_00557919(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0xb) {
    uVar1 = FUN_0055775f(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

