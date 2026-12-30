// FUN_006d9080 at 006d9080

void FUN_006d9080(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  DAT_007abfa4 = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  InitializeCriticalSection(DAT_007abfa4);
  _atexit((_func_4879 *)&LAB_006dc6b0);
  return;
}

