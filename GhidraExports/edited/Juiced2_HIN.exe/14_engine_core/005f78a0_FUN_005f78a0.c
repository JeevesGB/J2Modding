// FUN_005f78a0 at 005f78a0

void FUN_005f78a0(byte param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = DAT_007af9b4;
  for (piVar2 = DAT_007af9b0; piVar2 != piVar1; piVar2 = piVar2 + 5) {
    if (*piVar2 != 0) {
      FUN_00617d30(*piVar2,(uint)param_1);
    }
  }
  return;
}

