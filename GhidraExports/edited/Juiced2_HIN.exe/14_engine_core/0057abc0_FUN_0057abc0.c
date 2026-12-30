// FUN_0057abc0 at 0057abc0

void FUN_0057abc0(void)

{
  int *piVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  
  EnterCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  DVar2 = GetCurrentThreadId();
  uVar4 = 0;
  do {
    if (unaff_ESI[uVar4 * 2 + 8] == DVar2) {
      puVar3 = unaff_ESI + uVar4 * 2 + 8;
      goto LAB_0057abe2;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 2);
  puVar3 = unaff_ESI + 0xc;
LAB_0057abe2:
  piVar1 = puVar3 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *puVar3 = 0xffffffff;
    piVar1 = unaff_ESI + 6;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (unaff_ESI[2] != 0)) {
      SetEvent(*(HANDLE *)(unaff_ESI[1] + 4));
      *(undefined4 *)unaff_ESI[1] = 1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  return;
}

