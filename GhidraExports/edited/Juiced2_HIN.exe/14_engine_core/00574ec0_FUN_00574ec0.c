// FUN_00574ec0 at 00574ec0

undefined1 * FUN_00574ec0(void)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  DWORD *pDVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  bVar7 = DAT_007a0b9c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_007ac690);
  }
  DVar1 = GetCurrentThreadId();
  uVar2 = 0;
  if (DAT_007ad414 != 0) {
    pDVar4 = &DAT_007ac694;
    do {
      if (*pDVar4 == DVar1) {
        if (!bVar7) {
          return &DAT_007ac698 + uVar2 * 0x6c;
        }
        LeaveCriticalSection(DAT_007ac690);
        return &DAT_007ac698 + uVar2 * 0x6c;
      }
      uVar2 = uVar2 + 1;
      pDVar4 = pDVar4 + 0x1b;
    } while (uVar2 < DAT_007ad414);
  }
  (&DAT_007ac694)[DAT_007ad414 * 0x1b] = DVar1;
  puVar5 = &DAT_007ad418;
  puVar6 = (undefined4 *)(&DAT_007ac698 + DAT_007ad414 * 0x6c);
  for (iVar3 = 0x1a; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar3 = DAT_007ad414 * 0x6c;
  DAT_007ad414 = DAT_007ad414 + 1;
  if (bVar7) {
    LeaveCriticalSection(DAT_007ac690);
  }
  return &DAT_007ac698 + iVar3;
}

