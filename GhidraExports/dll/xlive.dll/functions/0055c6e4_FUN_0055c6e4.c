// FUN_0055c6e4 at 0055c6e4

uint __fastcall FUN_0055c6e4(LPCRITICAL_SECTION param_1)

{
  HANDLE *ppvVar1;
  HANDLE pvVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0x80004005;
  if (param_1[3].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    return 0x80004005;
  }
  if (param_1[1].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x0 && param_1[1].LockCount == 0) {
    return 0x80004005;
  }
  EnterCriticalSection(param_1);
  local_8 = FUN_0097034e(&local_18);
  if (-1 < (int)local_8) {
    local_10 = 0;
    local_c = 0;
    local_14 = FUN_008a050e(local_18,param_1[1].RecursionCount,0,0,&local_10,&local_c);
    if (local_14 == 0) {
      if ((ushort)local_c == 0) {
        *(undefined2 *)((int)&param_1[2].SpinCount + 2) = 0;
        *(undefined2 *)&param_1[2].OwningThread = 0;
        local_8 = 0;
        param_1[1].SpinCount = 1;
        goto LAB_0055c8a7;
      }
    }
    else if ((local_14 == 1) && ((ushort)local_c != 0)) {
      param_1[1].SpinCount = 0;
      if ((ushort)param_1[2].SpinCount < (ushort)local_c) {
        ppvVar1 = &param_1[2].LockSemaphore;
        if (*ppvVar1 != (HANDLE)0x0) {
          FUN_005430c2(*ppvVar1);
        }
        local_8 = FUN_00543057(0,local_c & 0xffff,ppvVar1);
        if ((int)local_8 < 0) {
          uVar4 = 0;
          *ppvVar1 = (HANDLE)0x0;
        }
        else {
          uVar4 = (ushort)local_c;
        }
        *(undefined2 *)&param_1[2].SpinCount = uVar4;
      }
      if (-1 < (int)local_8) {
        local_8 = FUN_008a050e(local_18,param_1[1].RecursionCount,param_1[2].LockSemaphore,
                               (short)param_1[2].SpinCount,&local_10,&local_c);
        if (0 < (int)local_8) {
          local_8 = local_8 & 0xffff | 0x80070000;
        }
        if (-1 < (int)local_8) {
          pvVar2 = param_1[2].LockSemaphore;
          *(ushort *)((int)&param_1[2].SpinCount + 2) = (ushort)local_c;
          FUN_0055c56e(pvVar2,local_10);
          local_8 = FUN_0055c1a2(param_1[2].LockSemaphore,local_10);
        }
      }
      goto LAB_0055c8a7;
    }
    if ((param_1[1].SpinCount == 0) && (DAT_00a7164c == '\0')) {
      uVar6 = 0;
      local_8 = 0;
      param_1[1].SpinCount = 1;
      if (*(short *)&param_1[2].OwningThread != 0) {
        do {
          if ((local_8 == 0) &&
             ((iVar3 = *(int *)((uint)uVar6 * 0x278 + 0x2c + param_1[2].RecursionCount), iVar3 == 1
              || (iVar3 == 3)))) {
            local_8 = 1;
          }
          uVar5 = (uint)uVar6;
          uVar6 = uVar6 + 1;
          *(undefined4 *)(uVar5 * 0x278 + 0x2c + param_1[2].RecursionCount) = 9;
        } while (uVar6 < *(ushort *)&param_1[2].OwningThread);
        if (local_8 != 0) {
          FUN_00508629(0x42,0,1,&DAT_00402c3c,local_14,0);
        }
      }
    }
    local_8 = 0x80004005;
  }
LAB_0055c8a7:
  param_1[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  LeaveCriticalSection(param_1);
  return local_8;
}

