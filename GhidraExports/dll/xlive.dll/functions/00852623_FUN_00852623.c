// FUN_00852623 at 00852623

void __fastcall FUN_00852623(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 == -0xcc) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xd0);
  }
  EnterCriticalSection(lpCriticalSection);
  if ((*(int *)(param_1 + 0x308) == 0) || (*(int *)(param_1 + 0x308) == 1)) {
    *(undefined1 *)(param_1 + 0xec) = 1;
  }
  FUN_00845b6b();
  return;
}

