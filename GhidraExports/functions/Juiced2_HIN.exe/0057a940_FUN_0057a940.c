// FUN_0057a940 at 0057a940

void FUN_0057a940(void)

{
  int *unaff_ESI;
  
  CloseHandle(*(HANDLE *)(unaff_ESI[3] + 4));
  if (unaff_ESI[3] != 0) {
    FUN_0056e3b0(unaff_ESI[3]);
  }
  CloseHandle(*(HANDLE *)(unaff_ESI[1] + 4));
  if (unaff_ESI[1] != 0) {
    FUN_0056e3b0(unaff_ESI[1]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(*unaff_ESI + 4) = 0;
  }
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
    return;
  }
  return;
}

