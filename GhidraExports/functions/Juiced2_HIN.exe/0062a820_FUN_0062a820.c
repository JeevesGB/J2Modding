// FUN_0062a820 at 0062a820

void __fastcall FUN_0062a820(float *param_1)

{
  float *in_EAX;
  float *unaff_ESI;
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *unaff_ESI = *in_EAX;
  unaff_ESI[1] = in_EAX[1];
  unaff_ESI[2] = in_EAX[2];
  fVar5 = param_1[2] - in_EAX[2];
  fVar2 = *param_1 - *in_EAX;
  fVar4 = param_1[1] - in_EAX[1];
  fVar1 = FUN_0040d196(fVar5 * fVar5 + fVar2 * fVar2 + fVar4 * fVar4);
  unaff_ESI[8] = (float)fVar1;
  fVar3 = 1.0 / ((float)fVar1 + 1.1920929e-07);
  unaff_ESI[4] = fVar2 * fVar3;
  unaff_ESI[5] = fVar3 * fVar4;
  unaff_ESI[6] = fVar5 * fVar3;
  return;
}

