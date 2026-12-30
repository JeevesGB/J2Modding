// FUN_00538718 at 00538718

DWORD FUN_00538718(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  HANDLE hThread;
  DWORD DVar2;
  LONG LVar3;
  uint Comperand;
  DWORD local_8;
  
  local_8 = 0;
  uVar1 = InterlockedExchange(param_1 + 2,0);
  Comperand = uVar1 & 0xfffffffe;
  if (uVar1 == (Comperand | 1)) {
    do {
      SleepEx(0,0);
      uVar1 = InterlockedCompareExchange(param_1 + 2,0,Comperand);
    } while (uVar1 != Comperand);
  }
  param_1[1] = param_4;
  param_1[6] = param_3;
  LOCK();
  UNLOCK();
  *param_1 = param_2;
  if (Comperand == 0) {
    return 0;
  }
  if (*(DWORD *)(Comperand + 0x14) == 0) {
    if (*(HANDLE *)(Comperand + 0x10) == (HANDLE)0x0) goto LAB_005387e1;
    SetEvent(*(HANDLE *)(Comperand + 0x10));
    hThread = *(HANDLE *)(Comperand + 0x10);
  }
  else {
    hThread = OpenThread(0x1f03ff,0,*(DWORD *)(Comperand + 0x14));
    if (hThread == (HANDLE)0x0) {
      local_8 = GetLastError();
      if (0 < (int)local_8) {
        local_8 = local_8 & 0xffff | 0x80070000;
      }
      goto LAB_005387e1;
    }
    DVar2 = QueueUserAPC(FUN_00509216,hThread,(ULONG_PTR)param_1);
    if (DVar2 == 0) {
      local_8 = 0xd0000001;
    }
    else {
      local_8 = 0;
    }
  }
  Ordinal_5251(hThread);
LAB_005387e1:
  LVar3 = InterlockedCompareExchange((LONG *)(Comperand + 0x18),0,*(LONG *)(Comperand + 0x18));
  if (LVar3 != 0) {
    FUN_0054514b(LVar3);
  }
  FUN_005430c2(Comperand);
  return local_8;
}

