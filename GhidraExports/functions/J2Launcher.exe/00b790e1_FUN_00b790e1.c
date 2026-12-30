// FUN_00b790e1 at 00b790e1

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

long FUN_00b790e1(_EXCEPTION_POINTERS *param_1)

{
  LONG LVar1;
  long lVar2;
  char local_10 [6];
  undefined1 local_a;
  uint local_8;
  
  local_8 = DAT_004574f8 ^ (uint)&stack0xfffffffc;
  local_a = 0;
  LVar1 = UnhandledExceptionFilter(param_1);
  if (LVar1 == 0) {
    lVar2 = -1;
  }
  else {
    lVar2 = _atol(local_10);
  }
  return lVar2;
}

