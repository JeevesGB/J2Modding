// FUN_008dde5c at 008dde5c

void __fastcall FUN_008dde5c(LPCRITICAL_SECTION param_1)

{
  int iVar1;
  uint uVar2;
  ULONG_PTR *pUVar3;
  
  EnterCriticalSection(param_1);
  uVar2 = 0;
  if (param_1[1].LockSemaphore != (HANDLE)0x0) {
    FUN_005383e9(&param_1[2].OwningThread,0);
    FUN_005383e9(&param_1[3].LockSemaphore,0);
  }
  iVar1 = param_1[7].LockCount;
  param_1[1].RecursionCount = 1;
  (**(code **)(iVar1 + 0x14))();
  (**(code **)(param_1[5].LockCount + 0x14))();
  pUVar3 = &param_1[0xb09].SpinCount;
  do {
    if ((short)*pUVar3 != -1) {
      FUN_008dc801(uVar2,0,0,0);
    }
    uVar2 = uVar2 + 1;
    pUVar3 = (ULONG_PTR *)((int)pUVar3 + 2);
  } while (uVar2 < 4);
  LeaveCriticalSection(param_1);
  return;
}

