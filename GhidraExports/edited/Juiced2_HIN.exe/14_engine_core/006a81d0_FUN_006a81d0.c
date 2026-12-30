// FUN_006a81d0 at 006a81d0

undefined4 FUN_006a81d0(float *param_1)

{
  float fVar1;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = param_1[2] - unaff_EDI[2];
  fVar5 = param_1[1] - unaff_EDI[1];
  fVar3 = *param_1 - *unaff_EDI;
  fVar2 = FUN_0040d196(fVar6 * fVar6 + fVar5 * fVar5 + fVar3 * fVar3);
  fVar1 = (float)fVar2;
  fVar4 = 1.0 / (fVar1 + 1.1920929e-07);
  unaff_ESI[4] = fVar3 * fVar4;
  unaff_ESI[5] = fVar5 * fVar4;
  unaff_ESI[6] = fVar6 * fVar4;
  fVar3 = unaff_EDI[4];
  fVar4 = param_1[4];
  if (fVar1 < fVar4 + fVar3) {
    fVar5 = unaff_EDI[1];
    fVar6 = unaff_EDI[2];
    *unaff_ESI = *unaff_EDI - unaff_ESI[4] * fVar3;
    unaff_ESI[1] = fVar5 - unaff_ESI[5] * fVar3;
    unaff_ESI[2] = fVar6 - unaff_ESI[6] * fVar3;
    unaff_ESI[8] = (fVar4 + fVar3) - fVar1;
    return 1;
  }
  return 0;
}

