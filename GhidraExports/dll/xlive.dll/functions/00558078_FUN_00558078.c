// FUN_00558078 at 00558078

undefined4 FUN_00558078(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_00557642(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e1) {
    uVar2 = FUN_00556f71(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar2 = FUN_00557700((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

