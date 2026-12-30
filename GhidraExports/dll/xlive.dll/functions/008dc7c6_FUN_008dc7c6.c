// FUN_008dc7c6 at 008dc7c6

void __fastcall FUN_008dc7c6(LPCRITICAL_SECTION param_1)

{
  HANDLE *ppvVar1;
  int iVar2;
  
  EnterCriticalSection(param_1);
  ppvVar1 = &param_1[0xb0b].LockSemaphore;
  iVar2 = 4;
  do {
    if (*(short *)(ppvVar1 + -8) != -1) {
      *ppvVar1 = (HANDLE)0x0;
      ((_RTL_CRITICAL_SECTION *)(ppvVar1 + -4))->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x1;
    }
    ppvVar1 = ppvVar1 + 0xd2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  LeaveCriticalSection(param_1);
  return;
}

