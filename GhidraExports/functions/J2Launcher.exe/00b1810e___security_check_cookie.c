// __security_check_cookie at 00b1810e

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == DAT_0040cc68) {
    return;
  }
  report_failure();
  return;
}

