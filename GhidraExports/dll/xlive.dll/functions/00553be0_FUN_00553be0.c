// FUN_00553be0 at 00553be0

void __fastcall FUN_00553be0(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION p_Var1;
  PRTL_CRITICAL_SECTION_DEBUG p_Var2;
  int iVar3;
  HANDLE *ppvVar4;
  LONG *pLVar5;
  HANDLE *ppvVar6;
  LONG *pLVar7;
  HANDLE local_10;
  LONG *local_c;
  LONG *local_8;
  
  iVar3 = FUN_00543057(0x14100000,0xa28,&local_8);
  if (-1 < iVar3) {
    if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
      EnterCriticalSection(param_1);
    }
    local_c = local_8;
    local_10 = (HANDLE)0x0;
    pLVar7 = local_8;
    if (param_1[0x6d].LockSemaphore != (HANDLE)0x0) {
      ppvVar4 = (HANDLE *)&param_1[1].RecursionCount;
      pLVar5 = local_8;
      do {
        pLVar7 = pLVar5;
        if ((*(short *)ppvVar4 != 0) && (*(short *)ppvVar4 != 0x20)) {
          pLVar7 = local_c + 0xd;
          *pLVar5 = (LONG)ppvVar4[-1];
          ppvVar6 = ppvVar4;
          for (iVar3 = 0xb; pLVar5 = pLVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
            *pLVar5 = (LONG)*ppvVar6;
            ppvVar6 = ppvVar6 + 1;
          }
          *(short *)pLVar5 = *(short *)ppvVar6;
          local_c = pLVar7;
        }
        local_10 = (HANDLE)((int)local_10 + 1);
        ppvVar4 = ppvVar4 + 0xd;
        pLVar5 = pLVar7;
      } while (local_10 < param_1[0x6d].LockSemaphore);
    }
    if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
      LeaveCriticalSection(param_1);
    }
    if (pLVar7 != local_8) {
      p_Var1 = param_1 + 0x6f;
      p_Var2 = p_Var1->DebugInfo;
      p_Var1->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var1->DebugInfo->Type + 1);
      param_1[0x6f].LockCount =
           param_1[0x6f].LockCount + (uint)((PRTL_CRITICAL_SECTION_DEBUG)0xfffffffe < p_Var2);
      FUN_0055b9cb(9,0,0,0,p_Var1->DebugInfo,param_1[0x6f].LockCount,local_8,
                   (int)pLVar7 - (int)local_8);
    }
    FUN_005430c2(local_8);
  }
  return;
}

