// FUN_005f2970 at 005f2970

void FUN_005f2970(int param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = param_1;
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
  }
  param_1 = *(int *)(*param_2 + 8);
  FUN_005f2e20(&param_1);
  if (bVar2) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + 0x10));
  }
  return;
}

