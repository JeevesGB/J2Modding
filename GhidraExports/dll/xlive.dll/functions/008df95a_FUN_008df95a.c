// FUN_008df95a at 008df95a

int __fastcall FUN_008df95a(LPCRITICAL_SECTION param_1)

{
  HANDLE *ppvVar1;
  short sVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  LPCRITICAL_SECTION p_Var6;
  int local_8;
  
  uVar5 = 0;
  local_8 = 0;
  EnterCriticalSection(param_1);
  if (param_1[1].LockSemaphore != (HANDLE)0x0) {
    if ((param_1[2].OwningThread == (HANDLE)0x3e5) || (param_1[3].LockSemaphore == (HANDLE)0x3e5)) {
      local_8 = 0;
      goto LAB_008dfa47;
    }
    local_8 = FUN_008dccfe();
    if (local_8 < 0) goto LAB_008dfa47;
    local_8 = 0x1500f0;
  }
  if (param_1[1].RecursionCount == 0) {
    ppvVar1 = &param_1[0xb96].OwningThread;
    if (*ppvVar1 != (HANDLE)0x0) {
      DVar3 = GetTickCount();
      if (DVar3 - (int)*ppvVar1 < 0xea61) goto LAB_008dfa47;
      *ppvVar1 = (HANDLE)0x0;
    }
    p_Var6 = param_1 + 0xb0b;
    do {
      sVar2 = (short)p_Var6[-1].RecursionCount;
      if ((((sVar2 != -1) &&
           ((p_Var6->DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0 ||
            (p_Var6->LockSemaphore != (HANDLE)0x0)))) &&
          ((FUN_008df8dc(sVar2), p_Var6->DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0 ||
           (p_Var6->LockSemaphore != (HANDLE)0x0)))) &&
         (iVar4 = FUN_008d614d(&param_1[2].RecursionCount), iVar4 != 0)) {
        local_8 = FUN_008dc8e0((short)param_1[uVar5 * 0x23 + 0xb0a].RecursionCount);
        if (local_8 < 0) {
          FUN_008d6184();
        }
        if (param_1[1].LockSemaphore == (HANDLE)0x0) {
          FUN_008d6184();
        }
        goto LAB_008dfa47;
      }
      uVar5 = uVar5 + 1;
      p_Var6 = p_Var6 + 0x23;
    } while (uVar5 < 4);
    DVar3 = GetTickCount();
    if (300000 < DVar3 - param_1[0xb96].RecursionCount) {
      FUN_008df8dc(0xffff);
      DVar3 = GetTickCount();
      param_1[0xb96].RecursionCount = DVar3;
    }
  }
LAB_008dfa47:
  LeaveCriticalSection(param_1);
  if (local_8 < 0) {
    local_8 = 0;
  }
  return local_8;
}

