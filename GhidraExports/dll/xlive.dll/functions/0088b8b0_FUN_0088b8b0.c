// FUN_0088b8b0 at 0088b8b0

undefined4 FUN_0088b8b0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) == 0x13) {
    uVar2 = FUN_0088b7db(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar2;
  }
  if (*(int *)(param_1 + 4) == 0xe) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (*piVar1 == 3) {
      uVar2 = FUN_0088b3d6(piVar1[1],piVar1[3],param_1 + 8);
      return uVar2;
    }
    if (**(int **)(param_1 + 0x10) == 1) {
      uVar2 = FUN_0088b41d((*(int **)(param_1 + 0x10))[1],param_1 + 8);
      return uVar2;
    }
    piVar1 = *(int **)(param_1 + 0x10);
    if (*piVar1 == 2) {
      uVar2 = FUN_0088b4fb(piVar1[1],piVar1[3],param_1 + 8);
      return uVar2;
    }
    piVar1 = *(int **)(param_1 + 0x10);
    if (*piVar1 == 4) {
      uVar2 = FUN_0088b5bd(piVar1[1],piVar1[3],param_1 + 8);
      return uVar2;
    }
  }
  return 0;
}

