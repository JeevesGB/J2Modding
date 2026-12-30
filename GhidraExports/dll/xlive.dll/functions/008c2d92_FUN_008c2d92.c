// FUN_008c2d92 at 008c2d92

undefined4 FUN_008c2d92(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_008c22ae(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7ec) {
    uVar2 = FUN_008c1840(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x1a) {
    uVar2 = FUN_008c2314(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar2 = FUN_008c1894((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else if (iVar1 == 0x7e9) {
    uVar2 = FUN_008c1a32(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

