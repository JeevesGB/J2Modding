// FUN_00763a81 at 00763a81

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00763a81(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EBX;
  int iVar3;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  if (iVar1 != *unaff_EBX) {
    return iVar1 - *unaff_EBX;
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar1 = _tolower((uint)*(byte *)(unaff_EDI[2] + iVar3));
      iVar2 = _tolower((uint)*(byte *)(unaff_EBX[2] + iVar3));
      if (iVar1 != iVar2) {
        return iVar1 - iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *unaff_EDI);
  }
  return 0;
}

