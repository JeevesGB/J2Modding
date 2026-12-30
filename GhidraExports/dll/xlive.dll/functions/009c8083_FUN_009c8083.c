// FUN_009c8083 at 009c8083

int FUN_009c8083(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0x13) {
    iVar2 = FUN_009c8042();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_009c7ec8(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return iVar2;
  }
  if (*(int *)(param_1 + 4) == 0xe) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (*piVar1 == 4) {
      iVar2 = FUN_009c7f2e(piVar1[1],piVar1[3],param_1 + 8);
      return iVar2;
    }
    if (**(int **)(param_1 + 0x10) == 1) {
      iVar2 = FUN_009c7f71((*(int **)(param_1 + 0x10))[1],param_1 + 8);
      return iVar2;
    }
    piVar1 = *(int **)(param_1 + 0x10);
    if (*piVar1 == 3) {
      iVar2 = FUN_009c7fae(piVar1[1],piVar1[3],param_1 + 8);
      return iVar2;
    }
    piVar1 = *(int **)(param_1 + 0x10);
    if (*piVar1 == 2) {
      iVar2 = FUN_009c7fed(piVar1[1],piVar1[3],param_1 + 8);
      return iVar2;
    }
  }
  return 0;
}

