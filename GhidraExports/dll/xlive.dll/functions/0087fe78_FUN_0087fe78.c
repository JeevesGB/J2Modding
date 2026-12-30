// FUN_0087fe78 at 0087fe78

void FUN_0087fe78(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 4) == 0x13) {
    FUN_0087fcf5(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return;
  }
  if (*(int *)(param_1 + 4) == 0xe) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (*piVar1 == 4) {
      FUN_0087fb62(piVar1[1],piVar1[3],param_1 + 8);
      return;
    }
    if (**(int **)(param_1 + 0x10) == 1) {
      FUN_0087fb83((*(int **)(param_1 + 0x10))[1],param_1 + 8);
      return;
    }
  }
  FUN_0087fe16(param_1);
  return;
}

