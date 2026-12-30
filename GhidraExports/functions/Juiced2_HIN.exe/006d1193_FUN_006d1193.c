// FUN_006d1193 at 006d1193

void FUN_006d1193(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 local_30 [40];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_006d19b9();
  (**(code **)(*(int *)*param_1 + 4))();
  (**(code **)(*(int *)*param_2 + 4))();
  FUN_006d19c5();
  FUN_006d100f(local_30);
  FUN_006d2180((int)param_1,(int)local_30);
  FUN_006d21ab((int)local_30,(int)param_2,(int)param_2);
  (**(code **)(*(int *)*param_1 + 8))();
  (**(code **)(*(int *)*param_2 + 8))();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

