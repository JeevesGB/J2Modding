// FUN_008f0be7 at 008f0be7

undefined4 FUN_008f0be7(void)

{
  DWORD DVar1;
  undefined4 uVar2;
  HANDLE pvVar3;
  int nPriority;
  
  DVar1 = GetCurrentThreadId();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
  if (DVar1 == DAT_00ab5590) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
    uVar2 = 1;
  }
  else {
    DAT_00ab5590 = DVar1;
    if (DVar1 != DAT_00ab558c) {
      pvVar3 = GetCurrentThread();
      DAT_00ab5594 = GetThreadPriority(pvVar3);
      nPriority = 2;
      pvVar3 = GetCurrentThread();
      SetThreadPriority(pvVar3,nPriority);
    }
    uVar2 = 0;
  }
  return uVar2;
}

