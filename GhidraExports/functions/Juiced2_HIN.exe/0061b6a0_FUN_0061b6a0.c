// FUN_0061b6a0 at 0061b6a0

void FUN_0061b6a0(LPCRITICAL_SECTION param_1)

{
  LONG *pLVar1;
  undefined4 uVar2;
  LPCRITICAL_SECTION p_Var3;
  int *in_EAX;
  int iVar4;
  int *piVar5;
  bool bVar6;
  undefined4 local_18;
  int local_14;
  uint local_c;
  int local_8 [2];
  
  p_Var3 = param_1;
  bVar6 = DAT_007a0b9c != 0;
  if (bVar6) {
    EnterCriticalSection(param_1->LockSemaphore);
  }
  local_c = (uint)bVar6;
  param_1 = *(LPCRITICAL_SECTION *)(*in_EAX + 8);
  pLVar1 = &p_Var3->LockCount;
  iVar4 = FUN_0059cea0(pLVar1,&param_1);
  if (iVar4 != *pLVar1) {
    FUN_0061b790(pLVar1);
  }
  uVar2 = *(undefined4 *)(*in_EAX + 8);
  piVar5 = FUN_0061b990((int *)&param_1);
  iVar4 = *piVar5;
  local_18 = uVar2;
  local_14 = iVar4;
  if (iVar4 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 0xc + iVar4),0x4000);
  }
  FUN_0061b7f0(pLVar1,local_8,&local_18);
  if (iVar4 != 0) {
    FUN_0056f130();
  }
  if (param_1 != (LPCRITICAL_SECTION)0x0) {
    FUN_0056f130();
  }
  if (local_c == 0) {
    return;
  }
  param_1 = p_Var3->LockSemaphore;
                    /* WARNING: Could not recover jumptable at 0x0061b77c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(param_1);
  return;
}

