// FUN_006a7830 at 006a7830

undefined4 FUN_006a7830(void)

{
  float fVar1;
  float *in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *unaff_ESI - *in_EAX;
  fVar6 = unaff_ESI[2] - in_EAX[2];
  fVar5 = unaff_ESI[1] - in_EAX[1];
  fVar4 = unaff_ESI[6] * fVar6 + unaff_ESI[5] * fVar5 + unaff_ESI[4] * fVar3;
  fVar3 = fVar4 * fVar4 - ((fVar6 * fVar6 + fVar3 * fVar3 + fVar5 * fVar5) - in_EAX[4] * in_EAX[4]);
  if (fVar3 < 0.0) {
    return 0;
  }
  fVar2 = FUN_0040d196(fVar3);
  fVar3 = unaff_ESI[5];
  fVar5 = unaff_ESI[6];
  fVar1 = (float)((float10)-fVar4 - fVar2);
  fVar4 = unaff_ESI[1];
  fVar6 = unaff_ESI[2];
  *unaff_EDI = *unaff_ESI + unaff_ESI[4] * fVar1;
  unaff_EDI[1] = fVar4 + fVar3 * fVar1;
  unaff_EDI[2] = fVar6 + fVar5 * fVar1;
  fVar3 = unaff_ESI[5];
  fVar4 = unaff_ESI[6];
  unaff_EDI[4] = -0.0 - unaff_ESI[4];
  unaff_EDI[5] = -0.0 - fVar3;
  unaff_EDI[6] = -0.0 - fVar4;
  unaff_EDI[8] = fVar1;
  return 1;
}

