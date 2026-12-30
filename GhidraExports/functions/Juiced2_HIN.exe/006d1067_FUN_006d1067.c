// FUN_006d1067 at 006d1067

void FUN_006d1067(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 local_30 [40];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_006d19b9();
  (**(code **)(*(int *)*param_1 + 4))();
  (**(code **)(*(int *)*param_3 + 4))();
  FUN_006d19c5();
  FUN_006d0f33(local_30);
  FUN_006d204a((int)param_1,param_2,(int)local_30);
  FUN_006d2075((int)local_30,(int)param_3,(int)param_3);
  (**(code **)(*(int *)*param_1 + 8))();
  (**(code **)(*(int *)*param_3 + 8))();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

