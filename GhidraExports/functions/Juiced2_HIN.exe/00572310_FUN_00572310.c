// FUN_00572310 at 00572310

undefined4 * __fastcall FUN_00572310(undefined4 *param_1)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  lpCriticalSection = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  *param_1 = lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  return param_1;
}

