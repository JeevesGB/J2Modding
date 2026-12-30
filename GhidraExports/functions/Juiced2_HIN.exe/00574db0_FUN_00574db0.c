// FUN_00574db0 at 00574db0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00574db0(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  bool bVar4;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  DAT_007ac690 = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  InitializeCriticalSection(DAT_007ac690);
  iVar3 = 0x1f;
  puVar2 = &DAT_007ac698;
  do {
    bVar4 = DAT_007a0b9c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_007abfa0);
    }
    *puVar2 = 1;
    *(undefined4 *)(puVar2 + 100) = 0;
    if (bVar4) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    puVar2 = puVar2 + 0x6c;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  bVar4 = DAT_007a0b9c != 0;
  DAT_007ad414 = 0;
  if (bVar4) {
    EnterCriticalSection(DAT_007abfa0);
  }
  DAT_007ad418._0_1_ = 1;
  _DAT_007ad47c = 0;
  if (bVar4) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return &DAT_007ac690;
}

