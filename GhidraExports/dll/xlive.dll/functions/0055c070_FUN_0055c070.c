// FUN_0055c070 at 0055c070

uint __fastcall FUN_0055c070(LPCRITICAL_SECTION param_1)

{
  uint uVar1;
  LPCRITICAL_SECTION local_8;
  
  local_8 = param_1;
  EnterCriticalSection(param_1);
  uVar1 = (-(uint)(param_1[3].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) & 0xfffffbda) + 0x426;
  if (uVar1 == 0) {
    uVar1 = FUN_0097034e(&local_8);
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 & 0xffff;
    }
    else {
      uVar1 = FUN_008a0a19(local_8);
      param_1[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x1;
    }
  }
  LeaveCriticalSection(param_1);
  return uVar1;
}

