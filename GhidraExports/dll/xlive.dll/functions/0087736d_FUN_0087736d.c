// FUN_0087736d at 0087736d

undefined4 FUN_0087736d(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) == 0x13) {
    uVar2 = FUN_0087959c(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar2;
  }
  if (*(int *)(param_1 + 4) == 0xe) {
    if (**(int **)(param_1 + 0x10) == 1) {
      uVar2 = FUN_008791b6((*(int **)(param_1 + 0x10))[1],param_1 + 8);
      return uVar2;
    }
    piVar1 = *(int **)(param_1 + 0x10);
    if (*piVar1 == 2) {
      uVar2 = FUN_0087934e(piVar1[1],piVar1[3],param_1 + 8);
      return uVar2;
    }
  }
  return 0;
}

