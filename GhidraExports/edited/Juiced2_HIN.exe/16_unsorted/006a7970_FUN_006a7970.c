// FUN_006a7970 at 006a7970

undefined4 __fastcall FUN_006a7970(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *unaff_ESI;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = param_1[0xd];
  fVar5 = param_1[0xe];
  fVar1 = param_1[0xc];
  fVar6 = param_2[5] * fVar7 + param_2[6] * fVar5 + param_2[4] * fVar1;
  if (fVar6 != 0.0) {
    fVar8 = param_2[2];
    fVar2 = param_2[1];
    fVar3 = param_2[6];
    fVar4 = param_2[5];
    fVar6 = ((fVar5 * param_1[2] + fVar7 * param_1[1] + fVar1 * *param_1) -
            (fVar8 * fVar5 + fVar2 * fVar7 + *param_2 * fVar1)) / fVar6;
    *unaff_ESI = *param_2 + param_2[4] * fVar6;
    unaff_ESI[1] = fVar2 + fVar4 * fVar6;
    unaff_ESI[2] = fVar8 + fVar3 * fVar6;
    unaff_ESI[5] = fVar7;
    unaff_ESI[6] = fVar5;
    unaff_ESI[4] = fVar1;
    fVar7 = *unaff_ESI;
    fVar5 = unaff_ESI[1];
    fVar1 = unaff_ESI[2];
    unaff_ESI[8] = fVar6;
    fVar8 = param_1[4] - *param_1;
    fVar6 = fVar7 - *param_1;
    if (0.0 < param_1[0xe] * ((fVar5 - param_1[1]) * fVar8 - (param_1[5] - param_1[1]) * fVar6) +
              param_1[0xd] * ((param_1[6] - param_1[2]) * fVar6 - (fVar1 - param_1[2]) * fVar8) +
              param_1[0xc] *
              ((param_1[5] - param_1[1]) * (fVar1 - param_1[2]) -
              (param_1[6] - param_1[2]) * (fVar5 - param_1[1]))) {
      fVar8 = param_1[8] - param_1[4];
      fVar6 = fVar7 - param_1[4];
      if ((0.0 < param_1[0xe] * ((fVar5 - param_1[5]) * fVar8 - (param_1[9] - param_1[5]) * fVar6) +
                 param_1[0xd] * ((param_1[10] - param_1[6]) * fVar6 - (fVar1 - param_1[6]) * fVar8)
                 + param_1[0xc] *
                   ((param_1[9] - param_1[5]) * (fVar1 - param_1[6]) -
                   (param_1[10] - param_1[6]) * (fVar5 - param_1[5]))) &&
         (fVar7 = fVar7 - param_1[8], fVar8 = *param_1 - param_1[8], fVar5 = fVar5 - param_1[9],
         fVar6 = param_1[1] - param_1[9],
         0.0 < param_1[0xe] * (fVar5 * fVar8 - fVar6 * fVar7) +
               param_1[0xd] * ((param_1[2] - param_1[10]) * fVar7 - (fVar1 - param_1[10]) * fVar8) +
               param_1[0xc] * (fVar6 * (fVar1 - param_1[10]) - (param_1[2] - param_1[10]) * fVar5)))
      {
        return 1;
      }
    }
  }
  return 0;
}

