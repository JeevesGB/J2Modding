// FUN_008f1246 at 008f1246

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008f1246(void)

{
  LONG LVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    LVar1 = InterlockedCompareExchange((LONG *)&DAT_00ab5578,1,0);
    if (LVar1 == 0) break;
    Sleep(10);
  }
  if (DAT_00ab557c == 0) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
    DAT_00ab559c = &DAT_00ab5598;
    DAT_00ab5598 = &DAT_00ab5598;
    DAT_00ab55a4 = &DAT_00ab55a0;
    DAT_00ab55a0 = &DAT_00ab55a0;
    DAT_00ab55c4 = &DAT_00ab55c0;
    DAT_00ab55c0 = &DAT_00ab55c0;
    DAT_00ab5580 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    if (DAT_00ab5580 != (HANDLE)0x0) {
      DAT_00ab5584 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_008f1077,(LPVOID)0x0,0,
                                  &DAT_00ab558c);
      if (DAT_00ab5584 != (HANDLE)0x0) {
        SetThreadPriority(DAT_00ab5584,1);
        goto LAB_008f12ec;
      }
    }
    FUN_008f0b2b();
  }
  else {
LAB_008f12ec:
    DAT_00ab557c = DAT_00ab557c + 1;
    local_8 = 1;
  }
  _DAT_00ab5578 = 0;
  return local_8;
}

