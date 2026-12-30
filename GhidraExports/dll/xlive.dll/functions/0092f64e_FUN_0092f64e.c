// FUN_0092f64e at 0092f64e

undefined4 FUN_0092f64e(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 8);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_009321a7(param_1);
      FUN_009325ce(param_1 + 0x130);
      FUN_0092f24a();
      FUN_00936e40(param_1);
    }
  }
  return 0;
}

