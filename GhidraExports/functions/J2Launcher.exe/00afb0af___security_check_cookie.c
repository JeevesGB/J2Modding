// __security_check_cookie at 00afb0af

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == DAT_004219dc) {
    return;
  }
  report_failure();
  return;
}

