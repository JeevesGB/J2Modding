// FUN_00517369 at 00517369

void FUN_00517369(int param_1)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 0x10510); piVar1 != *(int **)(param_1 + 0x10514);
      piVar1 = piVar1 + 1) {
    FUN_0056e3b0(*piVar1);
  }
  *(undefined4 *)(param_1 + 0x10514) = *(undefined4 *)(param_1 + 0x10510);
  return;
}

