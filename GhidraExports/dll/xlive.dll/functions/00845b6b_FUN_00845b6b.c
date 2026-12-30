// FUN_00845b6b at 00845b6b

void __fastcall FUN_00845b6b(undefined4 *param_1)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  iVar1 = param_1[2];
  *param_1 = LockRef::vftable;
  while (0 < iVar1) {
    if (param_1[1] == 0) {
      lpCriticalSection = (LPCRITICAL_SECTION)0x0;
    }
    else {
      lpCriticalSection = (LPCRITICAL_SECTION)(param_1[1] + 4);
    }
    LeaveCriticalSection(lpCriticalSection);
    param_1[2] = param_1[2] + -1;
    iVar1 = param_1[2];
  }
  return;
}

