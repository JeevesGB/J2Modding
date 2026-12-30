// FUN_00499127 at 00499127

void FUN_00499127(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (*param_1 != 0) {
    piVar3 = (int *)(param_1[1] - *param_1 >> 2);
    param_1 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      do {
        piVar1 = (int *)(*piVar2 + (int)param_1 * 4);
        if (*piVar1 != 0) {
          FUN_0056f0d0();
          *piVar1 = 0;
        }
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < piVar3);
    }
    FUN_0056e3b0(*piVar2);
  }
  return;
}

