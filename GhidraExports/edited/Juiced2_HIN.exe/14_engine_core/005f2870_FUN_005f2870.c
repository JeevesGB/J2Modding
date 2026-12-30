// FUN_005f2870 at 005f2870

void FUN_005f2870(LPCRITICAL_SECTION param_1)

{
  LONG *pLVar1;
  undefined4 uVar2;
  LPCRITICAL_SECTION p_Var3;
  int *in_EAX;
  int iVar4;
  bool bVar5;
  undefined1 local_1c [4];
  int local_18;
  int local_14 [2];
  undefined4 local_c [2];
  int local_4;
  
  p_Var3 = param_1;
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection(param_1->LockSemaphore);
  }
  param_1 = *(LPCRITICAL_SECTION *)(*in_EAX + 8);
  pLVar1 = &p_Var3->LockCount;
  iVar4 = FUN_0059cea0(pLVar1,&param_1);
  if (iVar4 != *pLVar1) {
    FUN_005f2dc0(pLVar1);
  }
  uVar2 = *(undefined4 *)(*in_EAX + 8);
  iVar4 = FUN_005f3310((int)local_1c);
  iVar4 = *(int *)(iVar4 + 4);
  local_c[0] = uVar2;
  local_4 = iVar4;
  if (iVar4 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar4 + 0xe4) + 4) + 0xe8 + iVar4),0x4000);
  }
  FUN_005f31a0(pLVar1,local_14,local_c);
  if (iVar4 != 0) {
    FUN_0056f130();
  }
  if (local_18 != 0) {
    FUN_0056f130();
  }
  if (!bVar5) {
    return;
  }
  param_1 = p_Var3->LockSemaphore;
                    /* WARNING: Could not recover jumptable at 0x005f295f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(param_1);
  return;
}

