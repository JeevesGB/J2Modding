// FUN_0088dc6d at 0088dc6d

undefined4 FUN_0088dc6d(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 10) {
    uVar2 = FUN_00896bc2();
  }
  else if (iVar1 == 0x13) {
    uVar2 = FUN_00896bdd(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar2 = FUN_00896968((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

