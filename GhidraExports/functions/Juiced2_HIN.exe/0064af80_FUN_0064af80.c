// FUN_0064af80 at 0064af80

undefined4 __fastcall FUN_0064af80(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *unaff_ESI;
  float fVar7;
  float fVar8;
  
  fVar7 = unaff_ESI[1];
  fVar1 = unaff_ESI[2];
  fVar2 = *unaff_ESI;
  fVar8 = param_1[5] * fVar7 + param_1[6] * fVar1 + param_1[4] * fVar2;
  if (fVar8 != 0.0) {
    fVar3 = param_1[2];
    fVar4 = param_1[1];
    fVar5 = param_1[5];
    fVar6 = param_1[6];
    fVar8 = (unaff_ESI[3] - (fVar3 * fVar1 + fVar4 * fVar7 + *param_1 * fVar2)) / fVar8;
    *param_2 = *param_1 + param_1[4] * fVar8;
    param_2[1] = fVar4 + fVar5 * fVar8;
    param_2[2] = fVar3 + fVar6 * fVar8;
    if ((0.0 <= fVar8) && (fVar8 < param_1[8] || fVar8 == param_1[8])) {
      param_2[5] = fVar7;
      param_2[6] = fVar1;
      param_2[4] = fVar2;
      fVar8 = param_1[8] - fVar8;
      param_2[8] = fVar8;
      fVar7 = param_2[6] * param_1[6] + param_2[5] * param_1[5] + param_2[4] * param_1[4];
      if (0.0 < fVar7) {
        param_2[8] = (param_1[8] - fVar8) * fVar7;
        return 1;
      }
      param_2[8] = -0.0 - fVar8 * fVar7;
      return 1;
    }
  }
  return 0;
}

