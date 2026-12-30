// FUN_005a73a0 at 005a73a0

void FUN_005a73a0(void)

{
  float fVar1;
  float fVar2;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = *unaff_ESI;
  fVar1 = unaff_ESI[5];
  fVar2 = unaff_ESI[10];
  fVar5 = fVar4 + fVar1 + fVar2 + 1.0;
  if (1e-05 < fVar5) {
    fVar3 = FUN_0040d196(fVar5);
    *unaff_EDI = (float)(fVar3 * (float10)0.5);
    fVar4 = 1.0 / ((float)(fVar3 * (float10)0.5) * 4.0);
    unaff_EDI[1] = (unaff_ESI[9] - unaff_ESI[6]) * fVar4;
    unaff_EDI[2] = (unaff_ESI[2] - unaff_ESI[8]) * fVar4;
    unaff_EDI[3] = (unaff_ESI[4] - unaff_ESI[1]) * fVar4;
    return;
  }
  if ((fVar1 < fVar4) && (fVar2 < fVar4)) {
    fVar3 = FUN_0040d196(((fVar4 + 1.0) - fVar1) - fVar2);
    unaff_EDI[1] = (float)(fVar3 * (float10)0.5);
    fVar4 = 1.0 / ((float)(fVar3 * (float10)0.5) * 4.0);
    unaff_EDI[2] = (unaff_ESI[4] + unaff_ESI[1]) * fVar4;
    unaff_EDI[3] = (unaff_ESI[8] + unaff_ESI[2]) * fVar4;
    *unaff_EDI = (unaff_ESI[9] - unaff_ESI[6]) * fVar4;
    return;
  }
  if (fVar2 < fVar1) {
    fVar3 = FUN_0040d196(((fVar1 + 1.0) - fVar4) - fVar2);
    unaff_EDI[2] = (float)(fVar3 * (float10)0.5);
    fVar4 = 1.0 / ((float)(fVar3 * (float10)0.5) * 4.0);
    unaff_EDI[1] = (unaff_ESI[4] + unaff_ESI[1]) * fVar4;
    unaff_EDI[3] = (unaff_ESI[9] + unaff_ESI[6]) * fVar4;
    *unaff_EDI = (unaff_ESI[2] - unaff_ESI[8]) * fVar4;
    return;
  }
  fVar3 = FUN_0040d196(((fVar2 + 1.0) - fVar4) - fVar1);
  unaff_EDI[3] = (float)(fVar3 * (float10)0.5);
  fVar4 = 1.0 / (unaff_EDI[1] * 4.0);
  unaff_EDI[1] = (unaff_ESI[8] + unaff_ESI[2]) * fVar4;
  unaff_EDI[2] = (unaff_ESI[9] + unaff_ESI[6]) * fVar4;
  *unaff_EDI = (unaff_ESI[4] - unaff_ESI[1]) * fVar4;
  return;
}

