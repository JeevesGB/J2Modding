// FUN_006d10d5 at 006d10d5

void FUN_006d10d5(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 local_50 [72];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_006d19b9();
  (**(code **)(*(int *)*param_1 + 4))();
  (**(code **)(*(int *)*param_2 + 4))();
  FUN_006d19c5();
  FUN_006d0fe3(local_50);
  FUN_006d20d1((int)param_1,(int)local_50);
  FUN_006d20fc((int)local_50,(int)param_2,(int)param_2);
  (**(code **)(*(int *)*param_1 + 8))();
  (**(code **)(*(int *)*param_2 + 8))();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

