// thunk_FUN_0055cc93 at 0055cce6

void __fastcall thunk_FUN_0055cc93(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 7);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = 6;
  do {
    param_1 = param_1 + 1;
    FUN_005431b5(*param_1);
    *param_1 = 0;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  LeaveCriticalSection(lpCriticalSection);
  return;
}

