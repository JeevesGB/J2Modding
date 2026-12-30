// FUN_005f1350 at 005f1350

void __fastcall FUN_005f1350(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 local_10 [4];
  int local_c;
  
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_007af920);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
  }
  local_c = iVar1;
  FUN_005f27b0((int)local_10);
  if (iVar1 != 0) {
    FUN_0056f130();
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_007af920);
  }
  return;
}

