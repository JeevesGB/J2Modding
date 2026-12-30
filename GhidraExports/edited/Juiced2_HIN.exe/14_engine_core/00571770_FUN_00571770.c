// FUN_00571770 at 00571770

void FUN_00571770(void)

{
  int iVar1;
  int *unaff_ESI;
  
  CloseHandle(*(HANDLE *)(unaff_ESI[2] + 4));
  if (unaff_ESI[2] != 0) {
    FUN_0056e3b0(unaff_ESI[2]);
  }
  FUN_005717d0(unaff_ESI + 1);
  iVar1 = unaff_ESI[1];
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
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

