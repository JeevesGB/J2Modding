// FUN_004227b0 at 004227b0

void __fastcall FUN_004227b0(void *param_1)

{
  int iVar1;
  undefined4 local_3c;
  undefined1 local_38 [48];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_3c = 0;
  _memset(local_38,0,0x2d);
  iVar1 = FUN_00422740(param_1,&local_3c);
  if (iVar1 != 0) {
    FUN_0042255a();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

