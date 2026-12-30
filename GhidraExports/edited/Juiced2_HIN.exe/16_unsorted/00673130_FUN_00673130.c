// FUN_00673130 at 00673130

void FUN_00673130(void)

{
  short *in_EAX;
  float *unaff_ESI;
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = (float)(int)in_EAX[1];
  fVar2 = (float)(int)*in_EAX;
  fVar5 = (float)(int)in_EAX[3];
  fVar4 = (float)(int)in_EAX[2];
  unaff_ESI[3] = fVar5;
  unaff_ESI[2] = fVar4;
  unaff_ESI[1] = fVar3;
  *unaff_ESI = fVar2;
  fVar1 = FUN_0040d196(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
  fVar1 = (float10)1 / (fVar1 + (float10)1.1920929e-07);
  *unaff_ESI = (float)((float10)*unaff_ESI * fVar1);
  unaff_ESI[1] = (float)((float10)unaff_ESI[1] * fVar1);
  unaff_ESI[2] = (float)((float10)unaff_ESI[2] * fVar1);
  unaff_ESI[3] = (float)(fVar1 * (float10)unaff_ESI[3]);
  return;
}

