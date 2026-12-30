// FUN_004e0836 at 004e0836

int * FUN_004e0836(int *param_1,int *param_2)

{
  int *piVar1;
  uint local_8;
  
  piVar1 = param_1;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  FUN_004e010a(param_1,(param_2[1] - *param_2) / 0x28);
  if (param_1[2] != 0) {
    local_8 = 0;
    param_1 = (int *)0x0;
    do {
      if (*piVar1 + (int)param_1 != 0) {
        FUN_004e000a();
      }
      local_8 = local_8 + 1;
      param_1 = param_1 + 10;
    } while (local_8 < (uint)piVar1[2]);
    piVar1[1] = piVar1[2] * 0x28 + *piVar1;
  }
  return piVar1;
}

