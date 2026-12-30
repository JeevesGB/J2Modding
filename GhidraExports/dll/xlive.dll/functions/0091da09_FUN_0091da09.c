// FUN_0091da09 at 0091da09

float10 FUN_0091da09(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (*param_2 * (*param_3 - *param_1) + param_2[1] * (param_3[1] - param_1[1])) /
          (*param_2 * *param_2 + param_2[1] * param_2[1]);
  fVar2 = *param_3 - (*param_1 + *param_2 * fVar1);
  fVar1 = param_3[1] - (param_2[1] * fVar1 + param_1[1]);
  return (float10)(fVar1 * fVar1 + fVar2 * fVar2);
}

