// FUN_0048ae52 at 0048ae52

void FUN_0048ae52(void)

{
  float *pfVar1;
  int unaff_EDI;
  float fVar2;
  float fVar3;
  
  pfVar1 = *(float **)(*(int *)(unaff_EDI + 0x14) + 0x2c4);
  FUN_0048c368();
  fVar3 = *(float *)(*(int *)(unaff_EDI + 0xc) + 0x18);
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  fVar2 = 0.7;
  if (fVar3 < 8.0) {
    fVar3 = (8.0 - fVar3) * 0.125;
    fVar2 = 0.7 - fVar3;
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    pfVar1[1] = fVar3 * 0.01 + pfVar1[1];
    *pfVar1 = fVar3 * 0.013333334 + *pfVar1;
  }
  pfVar1[7] = fVar2;
  fVar2 = *(float *)pfVar1[6] * 0.4;
  *(float *)(unaff_EDI + 0x30) = fVar2;
  fVar3 = 0.0;
  if ((0.0 <= fVar2) && (fVar3 = 1.0, fVar2 <= 1.0)) {
    fVar3 = fVar2;
  }
  *(float *)(unaff_EDI + 0x30) = fVar3;
  return;
}

