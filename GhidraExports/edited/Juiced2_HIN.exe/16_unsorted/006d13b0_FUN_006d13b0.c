// FUN_006d13b0 at 006d13b0

void FUN_006d13b0(int param_1,int param_2)

{
  undefined1 local_5c [4];
  undefined1 local_58 [40];
  undefined1 local_30 [40];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_006d0f75(local_30);
  FUN_006d0f8b(local_58);
  FUN_006d2365(param_1,param_2,(int)local_30);
  FUN_006d2393((int)local_30,(int)local_58,local_5c);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

