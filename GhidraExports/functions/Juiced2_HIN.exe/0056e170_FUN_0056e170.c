// FUN_0056e170 at 0056e170

void FUN_0056e170(void)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  lpCriticalSection = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  *unaff_ESI = lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  return;
}

