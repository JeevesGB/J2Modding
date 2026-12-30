// FUN_008dc0ef at 008dc0ef

void __fastcall FUN_008dc0ef(LPCRITICAL_SECTION param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = (HANDLE)GetTickCount();
  if (pvVar1 == (HANDLE)0x0) {
    pvVar1 = (HANDLE)0x1;
  }
  EnterCriticalSection(param_1);
  param_1[0xb96].OwningThread = pvVar1;
  LeaveCriticalSection(param_1);
  return;
}

