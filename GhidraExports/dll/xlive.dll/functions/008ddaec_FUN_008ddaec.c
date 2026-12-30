// FUN_008ddaec at 008ddaec

void __thiscall FUN_008ddaec(LPCRITICAL_SECTION param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ULONG_PTR *local_14;
  ULONG_PTR local_10;
  PRTL_CRITICAL_SECTION_DEBUG local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = 0xffffffff;
  local_c = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
  EnterCriticalSection(param_1);
  uVar3 = 0;
  local_14 = &param_1[0xb09].SpinCount;
  do {
    iVar1 = *(int *)(param_2 + uVar3 * 4);
    if (iVar1 == -1) {
      *(short *)((int)&local_10 + uVar3 * 2) = (short)*local_14;
    }
    else if (iVar1 == -2) {
      FUN_008dc801(uVar3,0,0,0);
    }
    else if (iVar1 != -3) {
      *(short *)((int)&local_10 + iVar1 * 2) = (short)*local_14;
    }
    local_14 = (ULONG_PTR *)((int)local_14 + 2);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  param_1[0xb09].SpinCount = local_10;
  param_1[0xb0a].DebugInfo = local_c;
  uVar3 = 0;
  do {
    iVar1 = *(int *)(param_3 + uVar3 * 8);
    iVar2 = *(int *)(param_3 + 4 + uVar3 * 8);
    if (iVar1 != 0 || iVar2 != 0) {
      FUN_008dc801(uVar3,1,iVar1,iVar2);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  LeaveCriticalSection(param_1);
  FUN_0045228a();
  return;
}

