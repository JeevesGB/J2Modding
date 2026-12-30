// FUN_00852aa7 at 00852aa7

void __fastcall FUN_00852aa7(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 == -0x7c) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x80);
  }
  EnterCriticalSection(lpCriticalSection);
  *(undefined1 *)(param_1 + 0x9c) = 1;
  FUN_00845b6b();
  return;
}

