// FUN_005f79e0 at 005f79e0

void FUN_005f79e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = DAT_007af968;
  for (piVar2 = DAT_007af964; piVar2 != piVar1; piVar2 = piVar2 + 5) {
    if (*piVar2 != 0) {
      FUN_0061fe90(*piVar2,param_1);
    }
  }
  return;
}

