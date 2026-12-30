// FUN_00673730 at 00673730

bool FUN_00673730(void)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
  int *unaff_EDI;
  
  iVar2 = 0;
  pfVar1 = (float *)(unaff_ESI + 0x154);
  do {
    if (0.01 < ABS(*(float *)(((int)unaff_EDI - unaff_ESI) + (int)pfVar1) - *pfVar1)) {
      return true;
    }
    iVar2 = iVar2 + 1;
    pfVar1 = pfVar1 + 1;
  } while (iVar2 < 0x38);
  iVar2 = 0;
  piVar3 = unaff_EDI;
  do {
    piVar3 = piVar3 + 1;
    if (*piVar3 != *(int *)((unaff_ESI - (int)unaff_EDI) + (int)piVar3)) {
      return true;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  return unaff_EDI[0x8d] != *(int *)(unaff_ESI + 0x234);
}

