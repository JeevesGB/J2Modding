// FUN_005426a0 at 005426a0

void FUN_005426a0(void)

{
  float *unaff_ESI;
  float10 fVar1;
  
  fVar1 = FUN_0040d196(*unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1] +
                       unaff_ESI[2] * unaff_ESI[2] + unaff_ESI[3] * unaff_ESI[3]);
  fVar1 = (float10)1 / (fVar1 + (float10)1.1920929e-07);
  *unaff_ESI = (float)((float10)*unaff_ESI * fVar1);
  unaff_ESI[1] = (float)((float10)unaff_ESI[1] * fVar1);
  unaff_ESI[2] = (float)(fVar1 * (float10)unaff_ESI[2]);
  unaff_ESI[3] = (float)(fVar1 * (float10)unaff_ESI[3]);
  return;
}

