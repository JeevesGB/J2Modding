// FUN_009c95f1 at 009c95f1

undefined4 * FUN_009c95f1(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    piVar1 = (int *)*param_1;
    if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
      param_1 = param_1 + 3;
    }
    else {
      param_1 = (undefined4 *)*piVar1;
    }
  }
  return param_1;
}

