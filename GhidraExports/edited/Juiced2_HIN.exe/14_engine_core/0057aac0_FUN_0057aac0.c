// FUN_0057aac0 at 0057aac0

void FUN_0057aac0(void)

{
  int *piVar1;
  DWORD DVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *unaff_ESI;
  
  EnterCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  DVar2 = GetCurrentThreadId();
  uVar3 = 0;
  do {
    if (unaff_ESI[uVar3 * 2 + 8] == DVar2) {
      piVar4 = unaff_ESI + uVar3 * 2 + 9;
      goto LAB_0057ab06;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  uVar3 = 0;
  do {
    if (unaff_ESI[uVar3 * 2 + 8] == -1) {
      unaff_ESI[uVar3 * 2 + 8] = DVar2;
      piVar4 = unaff_ESI + uVar3 * 2 + 9;
      *piVar4 = 0;
      goto LAB_0057ab06;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  piVar4 = unaff_ESI + 9;
LAB_0057ab06:
  if (*piVar4 == 0) {
    if (unaff_ESI[5] != 0) {
      if (unaff_ESI[4] == 0) {
        unaff_ESI[4] = 1;
        ResetEvent(*(HANDLE *)(unaff_ESI[3] + 4));
        *(undefined4 *)unaff_ESI[3] = 0;
      }
      unaff_ESI[7] = unaff_ESI[7] + 1;
      do {
        LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
        WaitForSingleObject(*(HANDLE *)(unaff_ESI[3] + 4),0xffffffff);
        EnterCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
      } while (unaff_ESI[5] != 0);
      piVar1 = unaff_ESI + 7;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        unaff_ESI[4] = 0;
      }
    }
    unaff_ESI[6] = unaff_ESI[6] + 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  if (DAT_007d4828 != 0) {
    FUN_004320d2();
  }
  *piVar4 = *piVar4 + 1;
  return;
}

