// FUN_0060be60 at 0060be60

void FUN_0060be60(int param_1)

{
  int iVar1;
  int *unaff_ESI;
  bool bVar2;
  undefined4 local_10;
  int local_c;
  int local_8 [2];
  
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_007b3398);
  }
  iVar1 = *unaff_ESI;
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(iVar1 + 4),0x4000);
  }
  local_10 = **(undefined4 **)(*unaff_ESI + 0xc);
  local_c = iVar1;
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(iVar1 + 4),0x4000);
  }
  FUN_0060c700((int *)(param_1 + 0xc),local_8,&local_10);
  if (iVar1 != 0) {
    FUN_0056f130();
    FUN_0056f130();
  }
  if (!bVar2) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0060bef1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(DAT_007b3398);
  return;
}

