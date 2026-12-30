// FUN_0091a6f8 at 0091a6f8

void FUN_0091a6f8(void)

{
  int iVar1;
  
  DAT_00ab5d58 = DAT_00ab5d58 + 1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
  for (iVar1 = DAT_00ab5d50; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
  return;
}

