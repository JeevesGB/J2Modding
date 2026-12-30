// FUN_00845cec at 00845cec

void __thiscall FUN_00845cec(int param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 == -4) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 8);
  }
  EnterCriticalSection(lpCriticalSection);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  FUN_00845b6b();
  return;
}

