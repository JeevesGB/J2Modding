// FUN_006d9f70 at 006d9f70

void FUN_006d9f70(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  DAT_007af924 = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  InitializeCriticalSection(DAT_007af924);
  _atexit((_func_4879 *)&LAB_006dd840);
  return;
}

