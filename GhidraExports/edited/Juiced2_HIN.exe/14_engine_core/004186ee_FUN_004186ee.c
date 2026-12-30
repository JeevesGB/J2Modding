// FUN_004186ee at 004186ee

void FUN_004186ee(void)

{
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar1;
  float fVar2;
  
  fVar1 = FUN_0040d196(*unaff_ESI * *unaff_ESI + unaff_ESI[4] * unaff_ESI[4] +
                       unaff_ESI[8] * unaff_ESI[8]);
  fVar2 = 1.0 / (float)fVar1;
  *unaff_EDI = (float)fVar1;
  *unaff_ESI = *unaff_ESI * fVar2;
  unaff_ESI[4] = unaff_ESI[4] * fVar2;
  unaff_ESI[8] = fVar2 * unaff_ESI[8];
  fVar1 = FUN_0040d196(unaff_ESI[1] * unaff_ESI[1] + unaff_ESI[5] * unaff_ESI[5] +
                       unaff_ESI[9] * unaff_ESI[9]);
  fVar2 = 1.0 / (float)fVar1;
  unaff_EDI[1] = (float)fVar1;
  unaff_ESI[1] = fVar2 * unaff_ESI[1];
  unaff_ESI[5] = unaff_ESI[5] * fVar2;
  unaff_ESI[9] = unaff_ESI[9] * fVar2;
  fVar1 = FUN_0040d196(unaff_ESI[2] * unaff_ESI[2] + unaff_ESI[6] * unaff_ESI[6] +
                       unaff_ESI[10] * unaff_ESI[10]);
  fVar2 = 1.0 / (float)fVar1;
  unaff_EDI[2] = (float)fVar1;
  unaff_ESI[2] = unaff_ESI[2] * fVar2;
  unaff_ESI[6] = fVar2 * unaff_ESI[6];
  unaff_ESI[10] = unaff_ESI[10] * fVar2;
  return;
}

