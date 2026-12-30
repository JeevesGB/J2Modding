// FUN_006d11fe at 006d11fe

void FUN_006d11fe(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 local_30 [40];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_006d19b9();
  (**(code **)(*(int *)*param_1 + 4))();
  (**(code **)(*(int *)*param_2 + 4))();
  FUN_006d19c5();
  FUN_006d1025(local_30);
  FUN_006d21d9((int)param_1,(int)local_30);
  FUN_006d2204((int)local_30,(int)param_2,(int)param_2);
  (**(code **)(*(int *)*param_1 + 8))();
  (**(code **)(*(int *)*param_2 + 8))();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

