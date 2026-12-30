// FUN_0088354b at 0088354b

undefined4 FUN_0088354b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_00882f15(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 10) {
    uVar2 = FUN_0088211d();
  }
  else if (iVar1 == 0x7ec) {
    uVar2 = FUN_00882523(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar2 = FUN_0088302e((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else if (iVar1 == 0x1e) {
    uVar2 = FUN_0088346e(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x27) {
    uVar2 = FUN_0088352c(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

