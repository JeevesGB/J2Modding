// FUN_005b1460 at 005b1460

void FUN_005b1460(LPCRITICAL_SECTION param_1)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  _RTL_CRITICAL_SECTION *p_Var5;
  LPCRITICAL_SECTION p_Var6;
  uint uVar7;
  LONG LVar8;
  undefined4 *puVar9;
  PRTL_CRITICAL_SECTION_DEBUG p_Var10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  
  p_Var6 = param_1;
  p_Var10 = param_1->DebugInfo;
  if (p_Var10 != (PRTL_CRITICAL_SECTION_DEBUG)param_1->LockCount) {
    do {
      piVar2 = (int *)(*(int *)(*(int *)(*(int *)p_Var10 + 4) + 4) + 4 + *(int *)p_Var10);
      puVar1 = (uint *)(piVar2 + 1);
      uVar7 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          uVar7 = *puVar1;
          pcVar3 = *(code **)(*piVar2 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar3)(~(uVar7 >> 0x1f) & 1);
        }
      }
      p_Var10 = (PRTL_CRITICAL_SECTION_DEBUG)&p_Var10->CriticalSection;
    } while (p_Var10 != (PRTL_CRITICAL_SECTION_DEBUG)p_Var6->LockCount);
  }
  if (p_Var6[1].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    iVar11 = 0;
    if (0 < (int)(p_Var6->SpinCount * (int)p_Var6->LockSemaphore)) {
      do {
        iVar4 = *(int *)(&(p_Var6[1].DebugInfo)->Type + iVar11 * 4);
        piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
        puVar1 = (uint *)(piVar2 + 1);
        uVar7 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
            uVar7 = *puVar1;
            pcVar3 = *(code **)(*piVar2 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar7 >> 0x1f) & 1);
          }
        }
        p_Var5 = (&(p_Var6[1].DebugInfo)->CriticalSection)[iVar11 * 2];
        piVar2 = (int *)((int)&p_Var5->LockCount + *(int *)(p_Var5->LockCount + 4));
        puVar1 = (uint *)(piVar2 + 1);
        uVar7 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
            uVar7 = *puVar1;
            pcVar3 = *(code **)(*piVar2 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar7 >> 0x1f) & 1);
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)(p_Var6->SpinCount * (int)p_Var6->LockSemaphore));
    }
    bVar12 = DAT_007a0b9c != 0;
    p_Var10 = p_Var6[1].DebugInfo;
    if (bVar12) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (p_Var10 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
      bVar13 = DAT_007a0b9c != 0;
      if (bVar13) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar9 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar9,(int *)&param_1,(int)p_Var10);
      if (bVar13) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (*(code *)param_1->DebugInfo[1].EntryCount)(p_Var10);
      FUN_00574ba0();
    }
    if (bVar12) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  p_Var10 = p_Var6->DebugInfo;
  if (p_Var10 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    bVar12 = DAT_007a0b9c != 0;
    if (bVar12) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (p_Var10 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
      if (bVar12) {
        param_1 = DAT_007abfa0;
                    /* WARNING: Could not recover jumptable at 0x005b16ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        LeaveCriticalSection(DAT_007abfa0);
        return;
      }
    }
    else {
      bVar13 = DAT_007a0b9c != 0;
      if (bVar13) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar9 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar9,(int *)&param_1,(int)p_Var10);
      if (bVar13) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (*(code *)param_1->DebugInfo[1].EntryCount)(p_Var10);
      FUN_00574ba0();
      if (bVar12) {
                    /* WARNING: Could not recover jumptable at 0x005b1718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        LeaveCriticalSection(DAT_007abfa0);
        return;
      }
    }
  }
  return;
}

