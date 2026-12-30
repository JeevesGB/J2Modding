// FUN_005f7a70 at 005f7a70

void FUN_005f7a70(byte param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = DAT_007af9a0;
  for (piVar2 = DAT_007af99c; piVar2 != piVar1; piVar2 = piVar2 + 5) {
    if (*piVar2 != 0) {
      FUN_0060e6c0(*piVar2,(uint)param_1);
    }
  }
  return;
}

