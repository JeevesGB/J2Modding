// FUN_00690ff0 at 00690ff0

void FUN_00690ff0(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar2 = 0;
  if ((int)(unaff_EDI[1] - *unaff_EDI & 0xfffffffcU) < 1) {
    unaff_EDI[1] = *unaff_EDI;
    return;
  }
  do {
    piVar1 = *(int **)(*unaff_EDI + iVar2 * 4);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_0056e3b0(*piVar1);
        *piVar1 = 0;
      }
      if (piVar1[1] != 0) {
        FUN_0056e3b0(piVar1[1]);
        piVar1[1] = 0;
      }
      FUN_0056e3b0((int)piVar1);
    }
    *(undefined4 *)(*unaff_EDI + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < unaff_EDI[1] - *unaff_EDI >> 2);
  unaff_EDI[1] = *unaff_EDI;
  return;
}

