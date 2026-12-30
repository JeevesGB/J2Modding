// FUN_00872361 at 00872361

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

uint __fastcall FUN_00872361(LPCRITICAL_SECTION param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint local_20;
  
  local_20 = 0;
  BVar1 = InitializeCriticalSectionAndSpinCount(param_1,0x80000000);
  if ((BVar1 == 0) && (DAT_00a64944 == 0)) {
    DVar2 = GetLastError();
    local_20 = DVar2;
    if (DVar2 == 0) {
      local_20 = 0x54f;
    }
    if (DVar2 < 0x80000000) {
      local_20 = local_20 & 0xffff | 0x80070000;
    }
  }
  return local_20;
}

