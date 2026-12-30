// FUN_005044b3 at 005044b3

LPCRITICAL_SECTION FUN_005044b3(LONG param_1,undefined4 *param_2)

{
  int iVar1;
  HANDLE *ppvVar2;
  LPCRITICAL_SECTION local_8;
  
  iVar1 = FUN_00543057(0x10000000,0x484,&local_8);
  if (iVar1 < 0) {
    local_8 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    InitializeCriticalSection(local_8);
    local_8[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x8000000a;
    local_8[1].RecursionCount = param_1;
    if (((param_2 == (undefined4 *)0x0) || (param_2[3] == 0)) || (param_2[3] == 0x585207d1)) {
      FUN_00504473(&local_8[1].OwningThread);
    }
    else {
      ppvVar2 = &local_8[1].OwningThread;
      for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
        *ppvVar2 = (HANDLE)*param_2;
        param_2 = param_2 + 1;
        ppvVar2 = ppvVar2 + 1;
      }
    }
  }
  return local_8;
}

