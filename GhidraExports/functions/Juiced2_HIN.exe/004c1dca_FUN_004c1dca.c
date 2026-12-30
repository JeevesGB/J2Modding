// FUN_004c1dca at 004c1dca

void __fastcall FUN_004c1dca(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *in_EAX;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_3[2];
  fVar4 = param_2[2];
  fVar5 = param_3[3];
  fVar6 = param_2[3];
  *in_EAX = ((*param_3 * fVar1 - param_3[1] * fVar2) - fVar3 * fVar4) - fVar5 * fVar6;
  fVar7 = *param_3;
  fVar8 = param_2[1];
  in_EAX[1] = (fVar6 * fVar3 + fVar2 * fVar7 + param_3[1] * fVar1) - fVar5 * fVar4;
  fVar2 = param_3[1];
  fVar9 = *param_3;
  fVar10 = param_2[1];
  in_EAX[2] = (fVar5 * fVar8 + fVar4 * fVar7 + fVar3 * fVar1) - fVar6 * fVar2;
  in_EAX[3] = (fVar4 * fVar2 + fVar6 * fVar9 + fVar5 * fVar1) - fVar3 * fVar10;
  return;
}

