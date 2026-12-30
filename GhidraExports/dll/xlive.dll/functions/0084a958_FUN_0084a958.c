// FUN_0084a958 at 0084a958

void __fastcall FUN_0084a958(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 == -0x180) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x184);
  }
  EnterCriticalSection(lpCriticalSection);
  *(undefined4 *)(param_1 + 0x1a0) = 6;
  FUN_00845b6b();
  return;
}

