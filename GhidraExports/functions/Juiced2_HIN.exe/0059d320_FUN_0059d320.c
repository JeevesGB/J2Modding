// FUN_0059d320 at 0059d320

void __fastcall FUN_0059d320(float *param_1)

{
  float fVar1;
  float *in_EAX;
  float *unaff_ESI;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *unaff_ESI = *in_EAX;
  unaff_ESI[1] = in_EAX[1];
  unaff_ESI[2] = in_EAX[2];
  fVar5 = param_1[2] - in_EAX[2];
  fVar3 = *param_1 - *in_EAX;
  fVar4 = param_1[1] - in_EAX[1];
  fVar2 = FUN_0040d196(fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4);
  fVar1 = (float)((float10)1 / (fVar2 + (float10)1.1920929e-07));
  unaff_ESI[4] = fVar3 * fVar1;
  unaff_ESI[5] = fVar4 * fVar1;
  unaff_ESI[6] = fVar5 * fVar1;
  return;
}

