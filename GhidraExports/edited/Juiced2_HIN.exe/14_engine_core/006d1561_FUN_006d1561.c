// FUN_006d1561 at 006d1561

void FUN_006d1561(int param_1,int param_2,int param_3)

{
  undefined1 local_50 [72];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_006d0f49(local_50);
  FUN_006d1367(param_2,(int)local_50);
  FUN_006d22ea(param_1,(int)local_50,param_3);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

