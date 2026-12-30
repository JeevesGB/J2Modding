// FUN_008366df at 008366df

void FUN_008366df(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_00765e5c(param_1[3]);
    FUN_0076602c(param_1[4],&LAB_008366c8);
    piVar2 = (int *)*param_1;
    iVar1 = 0;
    if (0 < (int)param_1[1]) {
      do {
        if (*piVar2 != 0) {
          FUN_00761bf4(*piVar2);
        }
        if (piVar2[1] != 0) {
          FUN_0076602c(piVar2[1],thunk_FUN_0076374b);
        }
        if (piVar2[2] != 0) {
          thunk_FUN_0076374b(piVar2[2]);
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 4;
      } while (iVar1 < (int)param_1[1]);
    }
    if (param_1[2] != 0) {
      FUN_0076602c(param_1[2],FUN_007713a4);
    }
    FUN_0076374b(*param_1);
    FUN_0076374b(param_1);
  }
  return;
}

