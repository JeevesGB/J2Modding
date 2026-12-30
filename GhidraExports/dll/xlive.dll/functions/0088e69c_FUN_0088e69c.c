// FUN_0088e69c at 0088e69c

undefined4 FUN_0088e69c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    FUN_0088d652();
  }
  else {
    if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
      uVar2 = FUN_0088cc8c((*(int **)(param_1 + 0x10))[1],param_1 + 8);
      return uVar2;
    }
    if (iVar1 == 0x7ec) {
      uVar2 = FUN_0088d5f3(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
      return uVar2;
    }
    if (iVar1 == 0x1e) {
      uVar2 = FUN_0088cca9(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
      return uVar2;
    }
  }
  return 0;
}

