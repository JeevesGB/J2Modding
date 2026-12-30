// FUN_004bea0f at 004bea0f

void __fastcall FUN_004bea0f(undefined4 param_1)

{
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00570730(param_1,local_28,"Retail\\contest_%s.txt");
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_2c,local_28,0);
  if (local_2c != 0) {
    FUN_0056f0d0();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

