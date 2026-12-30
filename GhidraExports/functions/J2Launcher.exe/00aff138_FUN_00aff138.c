// FUN_00aff138 at 00aff138

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

long FUN_00aff138(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  char local_10 [6];
  undefined1 local_a;
  uint local_8;
  
  local_8 = DAT_004219dc ^ (uint)&stack0xfffffffc;
  local_a = 0;
  iVar1 = FUN_0040126b(param_1,0x1004,local_10,6);
  if (iVar1 == 0) {
    lVar2 = -1;
  }
  else {
    lVar2 = _atol(local_10);
  }
  return lVar2;
}

