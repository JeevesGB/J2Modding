// FUN_00b3a603 at 00b3a603

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00b3a603(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  char local_10 [6];
  undefined1 local_a;
  uint local_8;
  
  local_8 = _DAT_10014184 ^ (uint)&stack0xfffffffc;
  local_a = 0;
  iVar1 = (*_DAT_10011030)(param_1,0x1004,local_10,6);
  if (iVar1 == 0) {
    lVar2 = -1;
  }
  else {
    lVar2 = _atol(local_10);
  }
  return lVar2;
}

