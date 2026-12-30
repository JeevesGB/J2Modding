// FUN_0063a5d0 at 0063a5d0

undefined4 * FUN_0063a5d0(void)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  DWORD *pDVar5;
  bool bVar6;
  
  bVar6 = DAT_007a0b9c != 0;
  if (bVar6) {
    EnterCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  }
  DVar3 = GetCurrentThreadId();
  uVar1 = unaff_ESI[0x161];
  uVar4 = 0;
  if (uVar1 != 0) {
    pDVar5 = unaff_ESI + 1;
    do {
      if (*pDVar5 == DVar3) {
        if (!bVar6) {
          return unaff_ESI + uVar4 * 0xb + 2;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
        return unaff_ESI + uVar4 * 0xb + 2;
      }
      uVar4 = uVar4 + 1;
      pDVar5 = pDVar5 + 0xb;
    } while (uVar4 < uVar1);
  }
  unaff_ESI[uVar1 * 0xb + 1] = DVar3;
  FUN_0063a9c0(unaff_ESI + 0x162);
  iVar2 = unaff_ESI[0x161];
  unaff_ESI[0x161] = iVar2 + 1;
  if (bVar6) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  }
  return unaff_ESI + iVar2 * 0xb + 2;
}

