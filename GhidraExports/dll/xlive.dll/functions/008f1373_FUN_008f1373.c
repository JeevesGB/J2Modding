// FUN_008f1373 at 008f1373

void __thiscall FUN_008f1373(int param_1,undefined4 param_2,char param_3)

{
  HANDLE pvVar1;
  DWORD DVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 4) & 8) == 0) {
    if (param_3 == '\0') {
      DVar2 = GetCurrentThreadId();
      DAT_00ab5590 = 0;
      if (DVar2 != DAT_00ab558c) {
        iVar3 = DAT_00ab5594;
        pvVar1 = GetCurrentThread();
        SetThreadPriority(pvVar1,iVar3);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
    }
  }
  else {
    iVar3 = 0;
    pvVar1 = GetCurrentThread();
    SetThreadPriority(pvVar1,iVar3);
  }
  return;
}

