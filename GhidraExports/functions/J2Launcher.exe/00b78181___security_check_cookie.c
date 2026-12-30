// __security_check_cookie at 00b78181

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == DAT_004574f8) {
    return;
  }
  report_failure();
  return;
}

