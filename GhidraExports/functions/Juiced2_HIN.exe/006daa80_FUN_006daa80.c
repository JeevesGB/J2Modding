// FUN_006daa80 at 006daa80

void FUN_006daa80(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  DAT_007c8cb4 = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  InitializeCriticalSection(DAT_007c8cb4);
  _atexit((_func_4879 *)&LAB_006de7e0);
  return;
}

