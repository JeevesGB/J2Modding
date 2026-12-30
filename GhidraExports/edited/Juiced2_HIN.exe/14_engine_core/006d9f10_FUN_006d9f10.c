// FUN_006d9f10 at 006d9f10

void FUN_006d9f10(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  DAT_007af920 = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  InitializeCriticalSection(DAT_007af920);
  _atexit((_func_4879 *)&LAB_006dd7e0);
  return;
}

