// FUN_00553acd at 00553acd

void __fastcall FUN_00553acd(LPCRITICAL_SECTION param_1)

{
  if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
    FUN_005472af(param_1[0x6f].LockSemaphore);
    FUN_0054516f(param_1[0x6f].LockSemaphore);
    FUN_0054514b(param_1[0x6f].LockSemaphore);
    param_1[0x6f].LockSemaphore = (HANDLE)0x0;
  }
  DeleteCriticalSection(param_1);
  return;
}

