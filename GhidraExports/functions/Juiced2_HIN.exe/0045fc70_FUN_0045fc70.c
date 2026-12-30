// FUN_0045fc70 at 0045fc70

void FUN_0045fc70(void)

{
  int iVar1;
  int *piVar2;
  int *unaff_EDI;
  
  if (unaff_EDI[0xa5] != 0) {
    iVar1 = 0;
    piVar2 = unaff_EDI;
    do {
      if (*piVar2 != 0) {
        FUN_0045f95f(piVar2 + 1,*piVar2,iVar1);
        FUN_005d4320(*piVar2,"Car_3");
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x20;
    } while (iVar1 < 4);
    unaff_EDI[0xa5] = 0;
  }
  return;
}

