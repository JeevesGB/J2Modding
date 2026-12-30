// FUN_006a82f0 at 006a82f0

bool FUN_006a82f0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *in_EAX;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float **ppfVar10;
  float local_3c;
  float *local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_24;
  
  pfVar9 = param_2;
  fVar3 = param_2[0xd] * (in_EAX[1] - param_2[1]) + param_2[0xe] * (in_EAX[2] - param_2[2]) +
          param_2[0xc] * (*in_EAX - *param_2);
  param_1[8] = in_EAX[4] - fVar3;
  if (in_EAX[4] <= ABS(fVar3) && ABS(fVar3) != in_EAX[4]) {
    return false;
  }
  fVar4 = param_2[0xd];
  fVar5 = param_2[0xe];
  fVar1 = in_EAX[1];
  fVar2 = in_EAX[2];
  *param_1 = *in_EAX - param_2[0xc] * fVar3;
  param_1[1] = fVar1 - fVar4 * fVar3;
  param_1[2] = fVar2 - fVar5 * fVar3;
  param_1[4] = param_2[0xc];
  pfVar8 = param_2 + 4;
  param_1[5] = param_2[0xd];
  param_1[6] = param_2[0xe];
  fVar3 = *param_1;
  local_34 = *param_2;
  fVar4 = param_1[1] - param_2[1];
  local_24 = *pfVar8 - local_34;
  fVar5 = param_2[5] - param_2[1];
  if (0.0 < param_2[0xe] * (fVar4 * local_24 - fVar5 * (fVar3 - local_34)) +
            param_2[0xd] *
            ((param_2[6] - param_2[2]) * (fVar3 - local_34) - (param_1[2] - param_2[2]) * local_24)
            + param_2[0xc] * (fVar5 * (param_1[2] - param_2[2]) - (param_2[6] - param_2[2]) * fVar4)
     ) {
    local_24 = param_2[8] - *pfVar8;
    fVar4 = fVar3 - *pfVar8;
    if ((0.0 < param_2[0xe] *
               ((param_1[1] - param_2[5]) * local_24 - (param_2[9] - param_2[5]) * fVar4) +
               param_2[0xd] *
               ((param_2[10] - param_2[6]) * fVar4 - (param_1[2] - param_2[6]) * local_24) +
               param_2[0xc] *
               ((param_2[9] - param_2[5]) * (param_1[2] - param_2[6]) -
               (param_2[10] - param_2[6]) * (param_1[1] - param_2[5]))) &&
       (local_24 = local_34 - param_2[8], fVar3 = fVar3 - param_2[8],
       0.0 < param_2[0xe] *
             ((param_1[1] - param_2[9]) * local_24 - (param_2[1] - param_2[9]) * fVar3) +
             param_2[0xd] *
             ((param_2[2] - param_2[10]) * fVar3 - (param_1[2] - param_2[10]) * local_24) +
             param_2[0xc] *
             ((param_2[1] - param_2[9]) * (param_1[2] - param_2[10]) -
             (param_2[2] - param_2[10]) * (param_1[1] - param_2[9])))) {
      return true;
    }
  }
  local_30 = param_2[5] - param_2[1];
  local_2c = param_2[6] - param_2[2];
  ppfVar10 = &param_2;
  pfVar7 = &local_3c;
  local_34 = *pfVar8 - local_34;
  param_2 = (float *)0x0;
  pfVar6 = param_1;
  FUN_0059d320(&local_34);
  FUN_006a6d20(pfVar6,pfVar7,(int *)ppfVar10);
  local_34 = pfVar9[8] - *pfVar8;
  local_30 = pfVar9[9] - pfVar9[5];
  local_2c = pfVar9[10] - pfVar9[6];
  local_38 = pfVar9 + 8;
  ppfVar10 = &param_2;
  pfVar8 = &local_3c;
  pfVar7 = param_1;
  FUN_0059d320(&local_34);
  FUN_006a6d20(pfVar7,pfVar8,(int *)ppfVar10);
  local_34 = *pfVar9 - *local_38;
  local_30 = pfVar9[1] - local_38[1];
  local_2c = pfVar9[2] - local_38[2];
  ppfVar10 = &param_2;
  pfVar9 = &local_3c;
  FUN_0059d320(&local_34);
  FUN_006a6d20(param_1,pfVar9,(int *)ppfVar10);
  return param_2 != (float *)0x0;
}

