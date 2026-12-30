// FUN_005580e8 at 005580e8

undefined4 FUN_005580e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_00557e43(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x27) {
    uVar2 = FUN_00557343(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0xf) {
    uVar2 = FUN_00557367(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7ec) {
    uVar2 = FUN_00557ede(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    if (iVar1 != 9) {
      if (iVar1 == 0x24) {
        uVar2 = FUN_00557395(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
        return uVar2;
      }
      if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
        uVar2 = FUN_00557f72((*(int **)(param_1 + 0x10))[1],param_1 + 8);
        return uVar2;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

