// FUN_00938494 at 00938494

void FUN_00938494(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int extraout_ECX;
  
  FUN_0093eb98(param_1);
  piVar1 = (int *)FUN_0093846a(param_3);
  if (param_2 == 0) {
    if (*piVar1 == extraout_ECX) {
      *piVar1 = 0;
    }
  }
  else {
    *piVar1 = extraout_ECX;
  }
  return;
}

