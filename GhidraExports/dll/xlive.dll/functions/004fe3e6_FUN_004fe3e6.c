// FUN_004fe3e6 at 004fe3e6

undefined4 __thiscall FUN_004fe3e6(int param_1,undefined4 param_2,undefined4 param_3,LONG param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  HANDLE pvVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x14);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = FUN_004fe369(param_2);
  if (iVar1 != 0) {
    pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    *(HANDLE *)(iVar1 + 8) = pvVar2;
    if ((pvVar2 != (HANDLE)0x0) && (pvVar2 != (HANDLE)0xffffffff)) {
      InterlockedExchangeAdd((LONG *)(iVar1 + 0x10),param_4);
      LeaveCriticalSection(lpCriticalSection);
      FUN_0044fc25();
      return *(undefined4 *)(iVar1 + 8);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}

