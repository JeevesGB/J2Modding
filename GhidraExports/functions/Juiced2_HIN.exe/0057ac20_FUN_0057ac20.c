// FUN_0057ac20 at 0057ac20

void FUN_0057ac20(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  DWORD DVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  uint *puVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  DVar4 = GetCurrentThreadId();
  uVar5 = 0;
  do {
    if (unaff_ESI[uVar5 * 2 + 8] == DVar4) {
      puVar6 = unaff_ESI + uVar5 * 2 + 9;
      goto LAB_0057ac56;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 2);
  uVar5 = 0;
  do {
    if (unaff_ESI[uVar5 * 2 + 8] == -1) {
      puVar6 = unaff_ESI + uVar5 * 2 + 9;
      unaff_ESI[uVar5 * 2 + 8] = DVar4;
      *puVar6 = 0;
      goto LAB_0057ac56;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 2);
  puVar6 = unaff_ESI + 9;
LAB_0057ac56:
  if (*puVar6 == 0) {
    iVar2 = unaff_ESI[6];
    iVar3 = unaff_ESI[5];
    if ((iVar2 + iVar3 != 0) && (unaff_ESI[2] == 0)) {
      unaff_ESI[2] = 1;
      ResetEvent(*(HANDLE *)(unaff_ESI[1] + 4));
      *(undefined4 *)unaff_ESI[1] = 0;
    }
    unaff_ESI[5] = unaff_ESI[5] + 1;
    if ((unaff_ESI[5] == 1) && (unaff_ESI[4] != 0)) {
      ResetEvent(*(HANDLE *)(unaff_ESI[3] + 4));
      *(undefined4 *)unaff_ESI[3] = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
    if (iVar2 + iVar3 != 0) {
      WaitForSingleObject(*(HANDLE *)(unaff_ESI[1] + 4),0xffffffff);
      *puVar6 = *puVar6 + 0x10000;
      return;
    }
  }
  else if (*puVar6 < 0x10000) {
    piVar1 = unaff_ESI + 6;
    *piVar1 = *piVar1 + -1;
    iVar2 = unaff_ESI[6];
    if ((*piVar1 != 0) && (unaff_ESI[2] == 0)) {
      unaff_ESI[2] = 1;
      ResetEvent(*(HANDLE *)(unaff_ESI[1] + 4));
      *(undefined4 *)unaff_ESI[1] = 0;
    }
    unaff_ESI[5] = unaff_ESI[5] + 1;
    if ((unaff_ESI[5] == 1) && (unaff_ESI[4] != 0)) {
      ResetEvent(*(HANDLE *)(unaff_ESI[3] + 4));
      *(undefined4 *)unaff_ESI[3] = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
    if (iVar2 != 0) {
      WaitForSingleObject(*(HANDLE *)(unaff_ESI[1] + 4),0xffffffff);
      *puVar6 = *puVar6 + 0x10000;
      return;
    }
  }
  else {
    LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  }
  *puVar6 = *puVar6 + 0x10000;
  return;
}

