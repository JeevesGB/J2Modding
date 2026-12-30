// FUN_00771219 at 00771219

void FUN_00771219(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_007711cf(param_1,param_2);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0076374b(*piVar1);
    }
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 1;
  }
  return;
}

