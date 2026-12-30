// FUN_008dc119 at 008dc119

void __fastcall FUN_008dc119(LPCRITICAL_SECTION param_1)

{
  EnterCriticalSection(param_1);
  param_1[0xb96].OwningThread = (HANDLE)0x0;
  LeaveCriticalSection(param_1);
  return;
}

