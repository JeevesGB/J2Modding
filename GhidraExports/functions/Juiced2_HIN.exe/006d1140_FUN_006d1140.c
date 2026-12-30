// FUN_006d1140 at 006d1140

void FUN_006d1140(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 local_50 [72];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  (**(code **)(*(int *)*param_3 + 4))();
  FUN_006d0ff9(local_50);
  FUN_006d212a(param_1,param_2,(int)local_50);
  FUN_006d2152((int)local_50,(int)param_3,(int)param_3);
  (**(code **)(*(int *)*param_3 + 8))();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

