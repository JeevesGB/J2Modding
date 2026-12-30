// FUN_0055ac20 at 0055ac20

void FUN_0055ac20(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  char *unaff_ESI;
  int unaff_EDI;
  
  if (unaff_ESI != (char *)0x0) {
    FUN_0055ac60();
    iVar2 = (unaff_EDI + 0x14c) - (int)unaff_ESI;
    do {
      cVar1 = *unaff_ESI;
      unaff_ESI[iVar2] = cVar1;
      unaff_ESI = unaff_ESI + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(unaff_EDI + 0x1a0) = param_1;
    *(undefined4 *)(unaff_EDI + 0x19c) = 0x3f000000;
  }
  return;
}

