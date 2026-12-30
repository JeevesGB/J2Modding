// FUN_00689400 at 00689400

void __fastcall FUN_00689400(int param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    local_4 = param_1;
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
  }
  iVar2 = *(int *)(param_1 + 0x10);
  local_4 = iVar1;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar2 + 0x18));
  *(undefined4 *)(iVar2 + 0x1c) = 1;
  FUN_00692270(&local_4);
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar2 + 0x18));
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  if (iVar1 != 0) {
    FUN_0056f130();
  }
  return;
}

