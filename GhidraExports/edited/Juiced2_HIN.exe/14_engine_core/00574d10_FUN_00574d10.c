// FUN_00574d10 at 00574d10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00574d10(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  int *piVar4;
  bool bVar5;
  
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar2 = FUN_00574ec0();
  *(int *)(puVar2 + 100) = *(int *)(puVar2 + 100) + 1;
  puVar2[*(int *)(puVar2 + 100)] = 0xf;
  puVar3 = FUN_00573720();
  _DAT_0076bb08 = 0xf;
  if (DAT_007d4824 == '\0') {
    DAT_007d4824 = '\x01';
    FUN_00571ed0();
    FUN_005737c0();
  }
  piVar4 = (int *)FUN_00571d70();
  iVar1 = *(int *)(puVar3 + 0x3c);
  if (iVar1 != *piVar4) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = *piVar4;
    *piVar4 = *(int *)(puVar3 + 0x3c);
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  if (bVar5) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return;
}

