// FUN_008d8d88 at 008d8d88

void FUN_008d8d88(int param_1)

{
  DWORD DVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  DVar1 = GetTickCount();
  for (iVar2 = *(int *)(param_1 + 0x38); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
    FUN_008d7cc4(iVar2,DVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  return;
}

