// FUN_006da220 at 006da220

void FUN_006da220(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  DAT_007b3714 = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  InitializeCriticalSection(DAT_007b3714);
  _atexit((_func_4879 *)&LAB_006ddd20);
  return;
}

