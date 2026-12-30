// FUN_0057b870 at 0057b870

undefined4 * FUN_0057b870(void)

{
  uint uVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  DWORD *pDVar4;
  bool bVar5;
  
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  }
  DVar2 = GetCurrentThreadId();
  uVar1 = unaff_ESI[0xa1];
  uVar3 = 0;
  if (uVar1 != 0) {
    pDVar4 = unaff_ESI + 1;
    do {
      if (*pDVar4 == DVar2) goto LAB_0057b8e8;
      uVar3 = uVar3 + 1;
      pDVar4 = pDVar4 + 5;
    } while (uVar3 < uVar1);
  }
  unaff_ESI[uVar1 * 5 + 1] = DVar2;
  FUN_00692840(unaff_ESI + 0xa2);
  uVar3 = unaff_ESI[0xa1];
  unaff_ESI[0xa1] = uVar3 + 1;
LAB_0057b8e8:
  if (bVar5) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  }
  return unaff_ESI + uVar3 * 5 + 2;
}

