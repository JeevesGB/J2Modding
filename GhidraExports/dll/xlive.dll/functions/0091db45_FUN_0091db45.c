// FUN_0091db45 at 0091db45

void FUN_0091db45(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_3[6] = param_1[6];
  param_3[7] = param_1[7];
  fVar1 = param_1[3];
  fVar2 = param_1[1];
  param_2[2] = (*param_1 + param_1[2]) * 0.5;
  param_2[3] = (fVar1 + fVar2) * 0.5;
  fVar3 = (param_1[4] + param_1[2]) * 0.5;
  fVar4 = (param_1[5] + param_1[3]) * 0.5;
  param_2[4] = (fVar3 + param_2[2]) * 0.5;
  param_2[5] = (param_2[3] + fVar4) * 0.5;
  fVar1 = param_1[7];
  fVar2 = param_1[5];
  param_3[4] = (param_1[4] + param_1[6]) * 0.5;
  param_3[5] = (fVar1 + fVar2) * 0.5;
  param_3[2] = (fVar3 + param_3[4]) * 0.5;
  param_3[3] = (param_3[5] + fVar4) * 0.5;
  fVar1 = param_2[5];
  fVar2 = (param_3[2] + param_2[4]) * 0.5;
  *param_3 = fVar2;
  fVar1 = (param_3[3] + fVar1) * 0.5;
  param_3[1] = fVar1;
  param_2[7] = fVar1;
  param_2[6] = fVar2;
  return;
}

