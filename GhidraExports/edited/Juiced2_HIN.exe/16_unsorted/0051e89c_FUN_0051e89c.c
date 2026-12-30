// FUN_0051e89c at 0051e89c

void FUN_0051e89c(void)

{
  int iVar1;
  int *piVar2;
  char *unaff_ESI;
  int unaff_EDI;
  
  *(uint *)(unaff_ESI + 0x20) = *(uint *)(unaff_ESI + 0x20) | 0x40;
  iVar1 = FUN_00516b31(-1);
  FUN_0051a320(iVar1,unaff_ESI);
  iVar1 = 0;
  piVar2 = (int *)(unaff_EDI + 0x180);
  do {
    if (*piVar2 == 0) {
      *(char **)(unaff_EDI + 0x180 + iVar1 * 4) = unaff_ESI;
      return;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 10);
  return;
}

