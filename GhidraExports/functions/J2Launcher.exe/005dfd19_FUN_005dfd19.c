// FUN_005dfd19 at 005dfd19

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

long FUN_005dfd19(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  char local_10 [6];
  undefined1 local_a;
  uint local_8;
  
  local_8 = DAT_00ae97c4 ^ (uint)&stack0xfffffffc;
  local_a = 0;
  iVar1 = (*DAT_00cc7572)(param_1,0x1004,local_10,6);
  if (iVar1 == 0) {
    lVar2 = -1;
  }
  else {
    lVar2 = _atol(local_10);
  }
  return lVar2;
}

