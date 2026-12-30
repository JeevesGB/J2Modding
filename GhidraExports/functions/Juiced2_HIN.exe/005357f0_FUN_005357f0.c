// FUN_005357f0 at 005357f0

void FUN_005357f0(LPCRITICAL_SECTION param_1)

{
  int iVar1;
  HANDLE pvVar2;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  LPCRITICAL_SECTION p_Var4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  
  p_Var4 = param_1;
  uVar6 = 0;
  uVar7 = param_1->LockCount - (int)param_1->DebugInfo >> 2;
  if (uVar7 != 0) {
    do {
      if (*(int *)(&p_Var4->DebugInfo->Type + uVar6 * 2) != 0) {
        FUN_0056e3b0(*(int *)(&p_Var4->DebugInfo->Type + uVar6 * 2));
        *(undefined4 *)(&p_Var4->DebugInfo->Type + uVar6 * 2) = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar7);
  }
  iVar1 = p_Var4[1].RecursionCount;
  if (iVar1 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar1 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&param_1,iVar1);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (*(code *)param_1->DebugInfo[1].EntryCount)(iVar1);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  pvVar2 = p_Var4->LockSemaphore;
  if (pvVar2 != (HANDLE)0x0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (pvVar2 != (HANDLE)0x0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&param_1,(int)pvVar2);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (*(code *)param_1->DebugInfo[1].EntryCount)(pvVar2);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  p_Var3 = p_Var4->DebugInfo;
  if (p_Var3 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (p_Var3 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
      if (bVar8) {
        param_1 = DAT_007abfa0;
                    /* WARNING: Could not recover jumptable at 0x005359a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        LeaveCriticalSection(DAT_007abfa0);
        return;
      }
    }
    else {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&param_1,(int)p_Var3);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (*(code *)param_1->DebugInfo[1].EntryCount)(p_Var3);
      FUN_00574ba0();
      if (bVar8) {
                    /* WARNING: Could not recover jumptable at 0x00535a11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        LeaveCriticalSection(DAT_007abfa0);
        return;
      }
    }
  }
  return;
}

