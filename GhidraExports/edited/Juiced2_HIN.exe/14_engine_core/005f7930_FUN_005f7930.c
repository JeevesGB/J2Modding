// FUN_005f7930 at 005f7930

void FUN_005f7930(int *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = DAT_007af954;
  for (piVar2 = DAT_007af950; piVar2 != piVar1; piVar2 = piVar2 + 6) {
    if (*piVar2 != 0) {
      DAT_007695ec = piVar2[1];
      FUN_005fd650((int *)*piVar2,param_1,(uint)param_2,(int *)0x0);
    }
  }
  DAT_007695ec = 0x88888888;
  return;
}

