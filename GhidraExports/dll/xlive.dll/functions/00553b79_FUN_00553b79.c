// FUN_00553b79 at 00553b79

undefined4 __fastcall FUN_00553b79(LPCRITICAL_SECTION param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
    EnterCriticalSection(param_1);
  }
  if (param_1[0x6d].SpinCount != 0) {
    uVar1 = *(undefined4 *)
             (*(char *)((int)&param_1[0x6d].OwningThread + 1) * 0x34 + 0x1c + (int)param_1);
  }
  if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
    LeaveCriticalSection(param_1);
  }
  return uVar1;
}

