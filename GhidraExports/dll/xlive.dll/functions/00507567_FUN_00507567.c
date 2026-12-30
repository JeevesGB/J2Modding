// FUN_00507567 at 00507567

void __thiscall FUN_00507567(int param_1,int param_2)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0x138) = DVar1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x17c));
  if (*(int *)(param_1 + 0x13c) == 0) {
    *(int *)(param_1 + 0x13c) = param_2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x17c));
  return;
}

