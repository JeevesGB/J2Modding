// FUN_00691840 at 00691840

undefined4 FUN_00691840(float *param_1,float *param_2,float *param_3,float param_4,float param_5)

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
  
  fVar6 = unaff_EDI[2] - unaff_ESI[2];
  fVar5 = unaff_EDI[1] - unaff_ESI[1];
  fVar2 = *unaff_EDI - *unaff_ESI;
  fVar1 = FUN_0040d196(fVar6 * fVar6 + fVar5 * fVar5 + fVar2 * fVar2);
  fVar4 = (float)fVar1;
  fVar3 = 1.0 / (fVar4 + 1.1920929e-07);
  if (fVar1 < (float10)60.0) {
    return 1;
  }
  if (param_2[2] * fVar6 * fVar3 + *param_2 * fVar2 * fVar3 + param_2[1] * fVar5 * fVar3 <=
      0.087155744) {
    return 0;
  }
  fVar4 = ((param_2[1] * fVar4 + unaff_ESI[1]) - unaff_EDI[1]) / (fVar4 + 6000.0);
  if (DAT_0078badc <= ABS(fVar4)) {
    if (0.05 <= ABS(fVar4)) {
      fVar7 = -0.028;
      fVar8 = DAT_0079681c;
      if (-0.028 <= fVar4) goto LAB_006919b8;
    }
    else {
      fVar7 = -0.008;
      fVar8 = DAT_0076bb24;
      if (-0.008 <= fVar4) {
LAB_006919b8:
        fVar7 = fVar8;
        if (fVar4 <= fVar8) goto LAB_006919c0;
      }
    }
  }
  else {
    fVar8 = DAT_00796818;
    fVar7 = -0.0015;
    if (-0.0015 <= fVar4) goto LAB_006919b8;
  }
  fVar4 = fVar7;
LAB_006919c0:
  fVar8 = param_3[1] - fVar4 * param_5;
  param_3[1] = fVar8;
  fVar2 = (param_1[2] * fVar6 * fVar3 + param_1[1] * fVar5 * fVar3 + *param_1 * fVar2 * fVar3) *
          0.01 * param_4 + *param_3;
  *param_3 = fVar2;
  fVar4 = 0.3;
  if ((0.3 <= fVar2) && (fVar4 = fVar2, 0.7 < fVar2)) {
    fVar4 = 0.7;
  }
  *param_3 = fVar4;
  fVar4 = 0.4;
  if ((0.4 <= fVar8) && (fVar4 = fVar8, DAT_0078b7c4 < fVar8)) {
    fVar4 = DAT_0078b7c4;
  }
  param_3[1] = fVar4;
  return 1;
}

