// FUN_005004f4 at 005004f4

void __fastcall FUN_005004f4(LPCRITICAL_SECTION param_1)

{
  int iVar1;
  
  while (iVar1 = FUN_008c0707(), iVar1 != 0) {
    FUN_005431b5(iVar1);
  }
  while (iVar1 = FUN_008c0707(), iVar1 != 0) {
    FUN_005431b5(iVar1);
  }
  DeleteCriticalSection(param_1);
  DeleteCriticalSection((LPCRITICAL_SECTION)&param_1[2].LockSemaphore);
  DeleteCriticalSection((LPCRITICAL_SECTION)&param_1[1].RecursionCount);
  return;
}

