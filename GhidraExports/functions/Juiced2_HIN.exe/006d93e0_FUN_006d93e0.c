// FUN_006d93e0 at 006d93e0

void FUN_006d93e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  DAT_007adc9c = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  InitializeCriticalSection(DAT_007adc9c);
  _atexit((_func_4879 *)&LAB_006dcbe0);
  return;
}

