// FUN_004fda6b at 004fda6b

void FUN_004fda6b(void)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  int unaff_ESI;
  float fVar4;
  
  iVar3 = *(int *)(DAT_007992a4 + 4);
  fVar4 = 100.0;
  if (0 < iVar3) {
    pfVar2 = (float *)(unaff_ESI + 0xb80);
    piVar1 = (int *)(DAT_007992a4 + 0x18);
    do {
      if (((*(int *)(*piVar1 + 4) != 1) && (*(int *)(*piVar1 + 4) != 3)) && (*pfVar2 < fVar4)) {
        fVar4 = *pfVar2;
      }
      pfVar2 = pfVar2 + 1;
      piVar1 = piVar1 + 0x20;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (fVar4 <= 10.0) {
      return;
    }
  }
  *(undefined4 *)(unaff_ESI + 0xc) = 0x40000000;
  *(undefined4 *)(unaff_ESI + 4) = 0x41700000;
  return;
}

