// FUN_0087e8f5 at 0087e8f5

undefined4 FUN_0087e8f5(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    uVar2 = FUN_0087e03e(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e8) {
    uVar2 = FUN_0087e05c(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e1) {
    uVar2 = FUN_0087e26e(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7df) {
    uVar2 = FUN_0087e2f8(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

