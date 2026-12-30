// FUN_008a1d25 at 008a1d25

void __thiscall FUN_008a1d25(int param_1,short *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x948);
  if (*piVar1 != 0) {
    FUN_005431b5(*piVar1);
  }
  *piVar1 = 0;
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    FUN_009c9652(piVar1,param_2);
  }
  return;
}

