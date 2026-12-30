// FUN_0088f7e9 at 0088f7e9

int FUN_0088f7e9(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0x13) {
    iVar2 = FUN_0088f774();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_0088f22b(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return iVar2;
  }
  if (iVar2 == 0xe) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (*piVar1 == 3) {
      iVar2 = FUN_0088f33f(piVar1[1],piVar1[3],param_1 + 8);
      return iVar2;
    }
    if (**(int **)(param_1 + 0x10) == 1) {
      iVar2 = FUN_0088f3e1((*(int **)(param_1 + 0x10))[1],param_1 + 8);
      return iVar2;
    }
  }
  if (iVar2 == 0x27) {
    iVar2 = FUN_0088f982(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

