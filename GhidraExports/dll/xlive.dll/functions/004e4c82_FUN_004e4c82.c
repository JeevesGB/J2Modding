// FUN_004e4c82 at 004e4c82

void __thiscall FUN_004e4c82(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_2)(*param_1,param_1[1],&param_2);
  if (-1 < iVar1) {
    param_1[2] = 0;
    param_1[4] = param_1[4] + (int)param_2;
    param_1[3] = param_2;
  }
  return;
}

