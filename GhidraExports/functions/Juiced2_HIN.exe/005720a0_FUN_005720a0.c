// FUN_005720a0 at 005720a0

undefined4 * FUN_005720a0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  DAT_007d6370 = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  InitializeCriticalSection(DAT_007d6370);
  iVar2 = 0x1f;
  puVar1 = &DAT_007d6378;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  DAT_007d6474 = 0;
  DAT_007d6478 = 0;
  return &DAT_007d6370;
}

