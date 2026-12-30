// FUN_00b19896 at 00b19896

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00b19896(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  char local_10 [6];
  undefined1 local_a;
  uint local_8;
  
  local_8 = DAT_0040cc68 ^ (uint)&stack0xfffffffc;
  local_a = 0;
  iVar1 = (*_caseD_1)(param_1,0x1004,local_10,6);
  if (iVar1 == 0) {
    lVar2 = -1;
  }
  else {
    lVar2 = _atol(local_10);
  }
  return lVar2;
}

