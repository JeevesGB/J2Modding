// FUN_0087f6dd at 0087f6dd

undefined4 FUN_0087f6dd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 4) {
    uVar2 = FUN_0087f5bc(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x13) {
    uVar2 = FUN_0087f6ca();
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar2 = FUN_0087f5ed((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else if (iVar1 == 0xb) {
    uVar2 = FUN_0087f616(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x1e) {
    uVar2 = FUN_0087f2ae(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

