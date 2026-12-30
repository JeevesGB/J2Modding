// FUN_00571db0 at 00571db0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00571db0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  if (DAT_007d4824 == '\0') {
    DAT_007d4824 = '\x01';
    FUN_00571ed0();
    FUN_005737c0();
  }
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if ((_DAT_007dea68 & 1) == 0) {
    _DAT_007dea68 = _DAT_007dea68 | 1;
    FUN_005720a0();
    _atexit((_func_4879 *)&LAB_006dc7c0);
  }
  piVar2 = FUN_00572210();
  if (*piVar2 == 0) {
    piVar3 = FUN_0057c460();
    if ((_DAT_007dea68 & 1) == 0) {
      _DAT_007dea68 = _DAT_007dea68 | 1;
      FUN_005720a0();
      _atexit((_func_4879 *)&LAB_006dc7c0);
    }
    piVar4 = FUN_00572210();
    iVar1 = *piVar3;
    if (iVar1 != *piVar4) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + 4));
      }
      iVar1 = *piVar4;
      *piVar4 = *piVar3;
      if (iVar1 != 0) {
        FUN_005a0220();
      }
    }
    iVar1 = *piVar4;
    if (iVar1 != *piVar2) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + 4));
      }
      iVar1 = *piVar2;
      *piVar2 = *piVar4;
      if (iVar1 != 0) {
        FUN_005a0220();
      }
    }
  }
  if (bVar5) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return piVar2;
}

