// FUN_0087bf8e at 0087bf8e

int * __thiscall FUN_0087bf8e(int param_1,uint param_2)

{
  int *piVar1;
  
  if (param_2 < 100) {
    piVar1 = (int *)(param_2 * 0x108 + 0x51a0 + param_1);
    if (*piVar1 == 0) {
      FUN_0087bdd3(param_2);
    }
  }
  else {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

