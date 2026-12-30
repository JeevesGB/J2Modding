// FUN_00504641 at 00504641

void __fastcall FUN_00504641(LPCRITICAL_SECTION param_1)

{
  HANDLE *ppvVar1;
  PRTL_CRITICAL_SECTION_DEBUG p_Var2;
  HANDLE pvVar3;
  LONG LVar4;
  int iVar5;
  uint *puVar6;
  code *pcVar7;
  uint local_250 [2];
  HANDLE *local_248;
  HANDLE *local_244;
  LONG *local_240;
  LPCRITICAL_SECTION local_23c;
  LPCRITICAL_SECTION local_238;
  HANDLE *local_234;
  HANDLE *local_230;
  PRTL_CRITICAL_SECTION_DEBUG local_22c;
  undefined4 local_228;
  undefined1 local_224 [4];
  undefined4 local_220;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  p_Var2 = param_1[2].DebugInfo;
  puVar6 = local_250;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  local_250[1] = param_1[1].RecursionCount;
  local_248 = &param_1[1].OwningThread;
  local_244 = &param_1[2].LockSemaphore;
  local_230 = &param_1[0xd].OwningThread;
  local_240 = &param_1[0x18].RecursionCount;
  local_23c = param_1 + 0x23;
  ppvVar1 = &param_1[0x2d].LockSemaphore;
  local_250[0] = 0x24;
  local_238 = param_1;
  local_234 = ppvVar1;
  if ((p_Var2 != (PRTL_CRITICAL_SECTION_DEBUG)0x585207d1) || ((local_250[1] & 0x100) == 0)) {
    EnterCriticalSection(param_1);
    local_22c = (PRTL_CRITICAL_SECTION_DEBUG)FUN_00559c1b(local_250);
    LeaveCriticalSection(param_1);
    if ((int)local_22c < 0) goto LAB_005048a5;
  }
  iVar5 = thunk_FUN_005453b2();
  if (iVar5 == 0) {
    if (*(char *)&param_1[2].LockSemaphore == '\0') {
      EnterCriticalSection(param_1);
      local_22c = (PRTL_CRITICAL_SECTION_DEBUG)
                  (*(code *)param_1[0x2e].RecursionCount)(*ppvVar1,&param_1[1].OwningThread);
      while (LeaveCriticalSection(param_1), -1 < (int)local_22c) {
        if (local_22c != (PRTL_CRITICAL_SECTION_DEBUG)0x1) goto LAB_005047b2;
        iVar5 = thunk_FUN_005453b2();
        if (iVar5 != 0) goto LAB_0050489b;
        EnterCriticalSection(param_1);
        local_22c = (PRTL_CRITICAL_SECTION_DEBUG)(*param_1[0x2e].OwningThread)(*ppvVar1);
      }
    }
    else {
      EnterCriticalSection(param_1);
      local_22c = (PRTL_CRITICAL_SECTION_DEBUG)
                  (*(code *)param_1[0x2e].DebugInfo)
                            (*ppvVar1,&param_1[1].OwningThread,&param_1[2].LockSemaphore);
      while (LeaveCriticalSection(param_1), -1 < (int)local_22c) {
        if (local_22c != (PRTL_CRITICAL_SECTION_DEBUG)0x1) goto LAB_005047b2;
        iVar5 = thunk_FUN_005453b2();
        if (iVar5 != 0) goto LAB_0050489b;
        EnterCriticalSection(param_1);
        local_22c = (PRTL_CRITICAL_SECTION_DEBUG)(*(code *)param_1[0x2e].LockCount)(*ppvVar1);
      }
    }
    goto LAB_005048a5;
  }
LAB_0050489b:
  local_22c = (PRTL_CRITICAL_SECTION_DEBUG)0x80004004;
LAB_005048a5:
  local_228 = 0;
  memset(local_224,0,0x21c);
  FUN_0053cea9(1);
  local_228 = 1;
  local_220 = 2;
  FUN_0097f866(&local_228);
LAB_00504812:
  EnterCriticalSection(param_1);
  pcVar7 = (code *)param_1[0x2d].SpinCount;
  pvVar3 = *ppvVar1;
  param_1[1].DebugInfo = local_22c;
  if ((pcVar7 != (code *)0x0) &&
     (iVar5 = (*pcVar7)(pvVar3,local_22c,&param_1[0x18].RecursionCount,param_1 + 0x23,1,
                        &param_1[2].OwningThread), iVar5 == 0)) {
    pcVar7 = (code *)0x0;
  }
  LeaveCriticalSection(param_1);
  if (pcVar7 != (code *)0x0) {
    (*pcVar7)(pvVar3,local_22c,&param_1[0x18].RecursionCount,param_1 + 0x23,0,
              &param_1[2].OwningThread);
  }
  LVar4 = InterlockedExchange(&param_1[1].LockCount,0);
  if (LVar4 != 0) {
    FUN_0054514b(LVar4);
  }
  FUN_0045228a();
  return;
LAB_005047b2:
  iVar5 = thunk_FUN_005453b2();
  if (iVar5 == 0) {
    EnterCriticalSection(param_1);
    local_22c = (PRTL_CRITICAL_SECTION_DEBUG)
                (*param_1[0x2e].LockSemaphore)(*ppvVar1,&param_1[1].OwningThread);
    while (LeaveCriticalSection(param_1), -1 < (int)local_22c) {
      if (local_22c != (PRTL_CRITICAL_SECTION_DEBUG)0x1) {
        local_22c = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
        goto LAB_00504812;
      }
      iVar5 = thunk_FUN_005453b2();
      if (iVar5 != 0) goto LAB_0050489b;
      EnterCriticalSection(param_1);
      local_22c = (PRTL_CRITICAL_SECTION_DEBUG)(*(code *)param_1[0x2e].SpinCount)(*ppvVar1);
    }
    goto LAB_005048a5;
  }
  goto LAB_0050489b;
}

