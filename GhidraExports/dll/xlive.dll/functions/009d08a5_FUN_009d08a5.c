// FUN_009d08a5 at 009d08a5

undefined4 FUN_009d08a5(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_009d06ef(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar2;
  }
  if (iVar1 == 0xe) {
    if (**(int **)(param_1 + 0x10) == 1) {
      uVar2 = FUN_009d0357((*(int **)(param_1 + 0x10))[1],param_1 + 8);
      return uVar2;
    }
    if (**(int **)(param_1 + 0x10) == 2) {
      FUN_009d047f();
      return 0;
    }
  }
  if (iVar1 != 0x27) {
    return 0;
  }
  uVar2 = FUN_009d0881(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  return uVar2;
}

