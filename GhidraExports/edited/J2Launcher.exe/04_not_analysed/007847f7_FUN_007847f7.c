// FUN_007847f7 at 007847f7

undefined4 FUN_007847f7(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = FUN_00769acc(FUN_00784623,&LAB_00784644);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

