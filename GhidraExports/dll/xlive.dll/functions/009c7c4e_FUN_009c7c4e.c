// FUN_009c7c4e at 009c7c4e

undefined4 FUN_009c7c4e(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x7e2) {
    uVar1 = FUN_009c7bde(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (*(int *)(param_1 + 4) == 0x7e1) {
    uVar1 = FUN_009c7c2b(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

