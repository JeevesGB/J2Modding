// FUN_008d7d80 at 008d7d80

void FUN_008d7d80(int param_1,int param_2)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  for (iVar1 = *(int *)(param_1 + 0x38); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + param_2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  return;
}

