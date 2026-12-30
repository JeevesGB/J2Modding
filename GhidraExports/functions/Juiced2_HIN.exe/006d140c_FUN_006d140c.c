// FUN_006d140c at 006d140c

void FUN_006d140c(int param_1,int param_2)

{
  undefined1 local_a0 [8];
  undefined1 local_98 [36];
  undefined1 local_74 [36];
  undefined1 local_50 [72];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)local_74;
  FUN_006d0fa1(local_50);
  FUN_006d0fcd(local_98);
  FUN_006d23b9(param_1,param_2,(int)local_50);
  FUN_006d23e7((int)local_50,(int)local_98,local_a0);
  __security_check_cookie(local_8 ^ (uint)local_74);
  return;
}

