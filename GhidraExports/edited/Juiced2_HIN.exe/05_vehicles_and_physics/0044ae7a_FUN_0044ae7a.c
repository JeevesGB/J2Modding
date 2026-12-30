// FUN_0044ae7a at 0044ae7a

void __thiscall FUN_0044ae7a(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (param_2 == -1) {
    FUN_00570730(this,local_48,"%s");
  }
  else {
    FUN_00570730(this,local_48,"%s%d");
  }
  iVar1 = FUN_0056a1a0(local_48,0);
  if (iVar1 == 0) {
    FUN_004320d2();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

