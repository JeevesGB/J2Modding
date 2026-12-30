// FUN_006da510 at 006da510

void FUN_006da510(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  DAT_007b5ae8 = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  InitializeCriticalSection(DAT_007b5ae8);
  _atexit((_func_4879 *)&LAB_006de1e0);
  return;
}

