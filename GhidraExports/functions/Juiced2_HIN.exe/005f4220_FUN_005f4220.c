// FUN_005f4220 at 005f4220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005f4220(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  DAT_007af9c0 = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  InitializeCriticalSection(DAT_007af9c0);
  _DAT_007af9c8 = 0;
  DAT_007af9c4 = 0;
  _DAT_007af9cc = 0;
  return &DAT_007af9c0;
}

