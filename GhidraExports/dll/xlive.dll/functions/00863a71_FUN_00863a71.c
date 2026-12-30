// FUN_00863a71 at 00863a71

void __fastcall FUN_00863a71(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  DWORD DVar1;
  
  if (param_1 == -8) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xc);
  }
  EnterCriticalSection(lpCriticalSection);
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0x58) = DVar1;
  *(undefined4 *)(param_1 + 0x50) = 2;
  FUN_00845b6b();
  return;
}

