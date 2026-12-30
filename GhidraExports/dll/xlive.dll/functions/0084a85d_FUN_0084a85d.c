// FUN_0084a85d at 0084a85d

bool __fastcall FUN_0084a85d(int param_1)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 == -0x180) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x184);
  }
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(param_1 + 0x1a0);
  FUN_00845b6b();
  return iVar1 == 6;
}

