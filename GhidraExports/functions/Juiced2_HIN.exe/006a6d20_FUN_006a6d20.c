// FUN_006a6d20 at 006a6d20

void FUN_006a6d20(float *param_1,float *param_2,int *param_3)

{
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = *unaff_ESI;
  fVar3 = *unaff_EDI;
  fVar8 = unaff_EDI[1];
  fVar5 = unaff_ESI[6] * unaff_ESI[6] + unaff_ESI[5] * unaff_ESI[5] + unaff_ESI[4] * unaff_ESI[4];
  fVar4 = unaff_EDI[2];
  fVar7 = (unaff_ESI[6] * (unaff_ESI[2] - fVar4) + unaff_ESI[5] * (unaff_ESI[1] - fVar8) +
          unaff_ESI[4] * (fVar2 - fVar3)) * 2.0;
  fVar6 = unaff_ESI[1];
  fVar2 = fVar7 * fVar7 -
          (((fVar4 * fVar4 + fVar8 * fVar8 + fVar3 * fVar3 + unaff_ESI[2] * unaff_ESI[2] +
             fVar6 * fVar6 + fVar2 * fVar2) -
           (fVar4 * unaff_ESI[2] + fVar8 * fVar6 + fVar3 * fVar2) * 2.0) -
          unaff_EDI[4] * unaff_EDI[4]) * fVar5 * 4.0;
  if (0.0 < fVar2) {
    fVar3 = 0.5 / (fVar5 + 1.1920929e-07);
    fVar1 = FUN_0040d196(fVar2);
    fVar2 = ((float)fVar1 - fVar7) * fVar3;
    fVar3 = ((-0.0 - fVar7) - (float)fVar1) * fVar3;
    if (((0.0 <= fVar2) || (0.0 <= fVar3)) && ((fVar2 <= 1.0 || (fVar3 <= 1.0)))) {
      fVar2 = (fVar3 + fVar2) * 0.5;
      if (0.0 <= fVar2) {
        fVar3 = 1.0;
        if (fVar2 <= 1.0) {
          fVar3 = fVar2;
        }
      }
      else {
        fVar3 = 0.0;
      }
      fVar2 = *unaff_ESI + unaff_ESI[4] * fVar3;
      fVar8 = unaff_ESI[1] + unaff_ESI[5] * fVar3;
      fVar3 = unaff_ESI[2] + unaff_ESI[6] * fVar3;
      if (*param_3 == 0) {
        *param_3 = 1;
      }
      else {
        fVar5 = fVar8 - unaff_EDI[1];
        fVar6 = fVar2 - *unaff_EDI;
        fVar4 = fVar3 - unaff_EDI[2];
        fVar4 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
        if (*param_2 <= fVar4) {
          return;
        }
        *param_2 = fVar4;
      }
      param_1[2] = fVar3;
      param_1[1] = fVar8;
      *param_1 = fVar2;
    }
  }
  return;
}

