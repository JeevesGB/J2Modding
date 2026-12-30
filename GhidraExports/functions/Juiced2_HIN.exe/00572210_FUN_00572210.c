// FUN_00572210 at 00572210

undefined4 * FUN_00572210(void)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  DWORD *pDVar5;
  bool bVar6;
  
  bVar6 = DAT_007a0b9c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_007d6370);
  }
  DVar3 = GetCurrentThreadId();
  uVar4 = 0;
  if (DAT_007d6474 != 0) {
    pDVar5 = &DAT_007d6374;
    do {
      if (*pDVar5 == DVar3) {
        if (!bVar6) {
          return &DAT_007d6378 + uVar4 * 2;
        }
        LeaveCriticalSection(DAT_007d6370);
        return &DAT_007d6378 + uVar4 * 2;
      }
      uVar4 = uVar4 + 1;
      pDVar5 = pDVar5 + 2;
    } while (uVar4 < DAT_007d6474);
  }
  (&DAT_007d6374)[DAT_007d6474 * 2] = DVar3;
  iVar2 = DAT_007d6474 * 2;
  if (DAT_007d6478 != (&DAT_007d6378)[DAT_007d6474 * 2]) {
    if (DAT_007d6478 != 0) {
      InterlockedIncrement((LONG *)(DAT_007d6478 + 4));
    }
    piVar1 = (int *)(&DAT_007d6378)[iVar2];
    (&DAT_007d6378)[iVar2] = DAT_007d6478;
    if ((piVar1 != (int *)0x0) && (uVar4 = InterlockedDecrement(piVar1 + 1), (uVar4 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar2 = DAT_007d6474 * 2;
  DAT_007d6474 = DAT_007d6474 + 1;
  if (bVar6) {
    LeaveCriticalSection(DAT_007d6370);
  }
  return &DAT_007d6378 + iVar2;
}

