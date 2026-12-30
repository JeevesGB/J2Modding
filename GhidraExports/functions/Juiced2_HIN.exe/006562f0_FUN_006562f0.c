// FUN_006562f0 at 006562f0

void __fastcall FUN_006562f0(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *(float *)(param_3 + 0xf54) = *(float *)(param_3 + 0xf54) + *param_1;
  *(float *)(param_3 + 0xf58) = param_1[1] + *(float *)(param_3 + 0xf58);
  *(float *)(param_3 + 0xf5c) = param_1[2] + *(float *)(param_3 + 0xf5c);
  fVar1 = param_1[2];
  fVar2 = param_2[2];
  fVar3 = *param_1;
  fVar6 = param_2[1] * fVar1 - fVar2 * param_1[1];
  fVar4 = *param_2;
  fVar5 = fVar4 * param_1[1] - param_2[1] * fVar3;
  if (*(int *)(*(int *)(param_3 + 0xffc) + 8) == 2) {
    fVar6 = fVar6 * DAT_0078f290;
    fVar5 = fVar5 * DAT_0078f290;
  }
  *(float *)(param_3 + 0xf64) = *(float *)(param_3 + 0xf64) + fVar6;
  *(float *)(param_3 + 0xf68) = *(float *)(param_3 + 0xf68) + (fVar2 * fVar3 - fVar4 * fVar1);
  *(float *)(param_3 + 0xf6c) = *(float *)(param_3 + 0xf6c) + fVar5;
  *(int *)(param_3 + 0xf74) = *(int *)(param_3 + 0xf74) + 1;
  return;
}

