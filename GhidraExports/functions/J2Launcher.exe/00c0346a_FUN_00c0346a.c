// FUN_00c0346a at 00c0346a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

long FUN_00c0346a(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  char local_10 [6];
  undefined1 local_a;
  uint local_8;
  
  local_8 = DAT_0041f9d8 ^ (uint)&stack0xfffffffc;
  local_a = 0;
  iVar1 = (*(code *)0x572b2)(param_1,0x1004,local_10,6);
  if (iVar1 == 0) {
    lVar2 = -1;
  }
  else {
    lVar2 = _atol(local_10);
  }
  return lVar2;
}

