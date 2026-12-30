// FUN_0091b239 at 0091b239

void FUN_0091b239(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
  for (iVar1 = DAT_00ab5d50; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
    FUN_0091ae6c();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
  return;
}

