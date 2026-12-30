// FUN_006da3c0 at 006da3c0

void FUN_006da3c0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  DAT_007b4578 = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  InitializeCriticalSection(DAT_007b4578);
  _atexit((_func_4879 *)&LAB_006de020);
  return;
}

