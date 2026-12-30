// FUN_0059c920 at 0059c920

void FUN_0059c920(int param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = param_1;
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
  }
  param_1 = *(int *)(*param_2 + 8);
  FUN_0059cc30(&param_1);
  if (bVar2) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + 0x10));
  }
  return;
}

