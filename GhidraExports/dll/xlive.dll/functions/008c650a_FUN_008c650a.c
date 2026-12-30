// FUN_008c650a at 008c650a

undefined4 FUN_008c650a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_008c64c8();
    return uVar2;
  }
  if (iVar1 != 10) {
    if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
      uVar2 = FUN_008c648e((*(int **)(param_1 + 0x10))[1],param_1 + 8);
      return uVar2;
    }
    if (iVar1 == 0x1e) {
      uVar2 = FUN_008c5de4(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
      return uVar2;
    }
    if (iVar1 == 0x7e1) {
      uVar2 = FUN_008c6441(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
      return uVar2;
    }
  }
  return 0;
}

