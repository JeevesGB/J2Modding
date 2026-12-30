// FUN_0040d296 at 0040d296

void __fastcall FUN_0040d296(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  
  fVar1 = param_1[8];
  fVar2 = param_1[7];
  fVar3 = param_1[4];
  fVar4 = param_1[3];
  fVar5 = *param_1;
  fVar6 = param_1[1];
  in_EAX[8] = param_1[2];
  in_EAX[5] = param_1[5];
  in_EAX[9] = param_1[6];
  in_EAX[6] = param_1[9];
  in_EAX[10] = param_1[10];
  fVar7 = param_1[0xb];
  in_EAX[1] = fVar3;
  in_EAX[2] = fVar1;
  *in_EAX = fVar5;
  in_EAX[3] = -0.0 - (fVar7 * fVar1 + fVar2 * fVar3 + fVar4 * fVar5);
  fVar1 = param_1[9];
  fVar3 = param_1[5];
  in_EAX[4] = fVar6;
  in_EAX[7] = -0.0 - (fVar7 * fVar1 + fVar2 * fVar3 + fVar4 * fVar6);
  in_EAX[0xb] = -0.0 - (fVar7 * param_1[10] + fVar2 * param_1[6] + fVar4 * param_1[2]);
  return;
}

