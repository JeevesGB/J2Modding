// FUN_005a2090 at 005a2090

void FUN_005a2090(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *unaff_ESI;
  int *unaff_EDI;
  float10 fVar4;
  
  fVar4 = FUN_0040d196(*unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1] +
                       unaff_ESI[2] * unaff_ESI[2]);
  fVar1 = unaff_ESI[1];
  unaff_EDI[2] = (int)(float)fVar4;
  fVar2 = *unaff_ESI;
  fVar3 = unaff_ESI[2];
  *unaff_EDI = (int)((fVar1 / (float)fVar4 + 1.0) * 15.5);
  fVar4 = FUN_0040d196(fVar3 * fVar3 + fVar2 * fVar2);
  fVar4 = ((float10)fVar3 / (fVar4 + (float10)1.1920929e-07) + (float10)1.0) * (float10)7.99975;
  if (0.0 <= *unaff_ESI) {
    unaff_EDI[1] = (int)(31.0 - (float)fVar4);
    return;
  }
  unaff_EDI[1] = (int)fVar4;
  return;
}

