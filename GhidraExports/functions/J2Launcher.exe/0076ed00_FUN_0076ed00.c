// FUN_0076ed00 at 0076ed00

void FUN_0076ed00(void)

{
  int iVar1;
  int *unaff_ESI;
  int *piVar2;
  
  iVar1 = *unaff_ESI;
  while (iVar1 != 0) {
    piVar2 = (int *)*unaff_ESI;
    iVar1 = 0x10;
    do {
      if (*piVar2 != 0) {
        FUN_0076ae1a(piVar2);
      }
      piVar2 = piVar2 + 5;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    unaff_ESI[1] = *(int *)(*unaff_ESI + 0x144);
    FUN_0076374b(*unaff_ESI);
    iVar1 = unaff_ESI[1];
    *unaff_ESI = iVar1;
  }
  return;
}

