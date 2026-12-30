// FUN_006736a0 at 006736a0

bool FUN_006736a0(void)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int *unaff_ESI;
  
  pfVar1 = (float *)&DAT_007d54f4;
  pfVar3 = (float *)(unaff_ESI + 0x55);
  do {
    if (0.01 < ABS(*pfVar3 - *pfVar1)) {
      return false;
    }
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  } while ((int)pfVar1 < 0x7d55d4);
  iVar2 = 0;
  piVar4 = unaff_ESI;
  do {
    piVar4 = piVar4 + 1;
    if (*piVar4 != *(int *)(((int)&DAT_007d53a0 - (int)unaff_ESI) + (int)piVar4)) {
      return false;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  return unaff_ESI[0x8d] == DAT_007d55d4;
}

