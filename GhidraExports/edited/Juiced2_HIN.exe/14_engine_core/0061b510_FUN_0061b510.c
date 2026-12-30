// FUN_0061b510 at 0061b510

undefined4 * FUN_0061b510(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  DWORD DVar4;
  uint uVar5;
  uint uVar6;
  DWORD *pDVar7;
  undefined4 *unaff_ESI;
  bool bVar8;
  
  bVar8 = DAT_007a0b9c != 0;
  if (bVar8) {
    EnterCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  }
  DVar4 = GetCurrentThreadId();
  uVar5 = unaff_ESI[0x41];
  uVar6 = 0;
  if (uVar5 != 0) {
    pDVar7 = unaff_ESI + 1;
    do {
      if (*pDVar7 == DVar4) {
        if (!bVar8) {
          return unaff_ESI + uVar6 * 2 + 2;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
        return unaff_ESI + uVar6 * 2 + 2;
      }
      uVar6 = uVar6 + 1;
      pDVar7 = pDVar7 + 2;
    } while (uVar6 < uVar5);
  }
  unaff_ESI[uVar5 * 2 + 1] = DVar4;
  iVar2 = unaff_ESI[0x41];
  iVar3 = unaff_ESI[0x42];
  if (iVar3 != unaff_ESI[iVar2 * 2 + 2]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
    iVar3 = unaff_ESI[iVar2 * 2 + 2];
    unaff_ESI[iVar2 * 2 + 2] = unaff_ESI[0x42];
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar2 = unaff_ESI[0x41];
  unaff_ESI[0x41] = iVar2 + 1;
  if (bVar8) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  }
  return unaff_ESI + iVar2 * 2 + 2;
}

