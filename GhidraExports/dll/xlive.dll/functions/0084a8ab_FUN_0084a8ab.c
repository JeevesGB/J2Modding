// FUN_0084a8ab at 0084a8ab

void __fastcall FUN_0084a8ab(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 == -0x180) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x184);
  }
  EnterCriticalSection(lpCriticalSection);
  *(undefined4 *)(param_1 + 0x1a0) = 2;
  FUN_00845b6b();
  return;
}

