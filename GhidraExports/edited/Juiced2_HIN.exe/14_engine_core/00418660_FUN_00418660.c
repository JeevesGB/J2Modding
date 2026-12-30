// FUN_00418660 at 00418660

void FUN_00418660(void)

{
  float *unaff_ESI;
  float10 fVar1;
  
  fVar1 = (float10)FUN_00418629();
  fVar1 = (float10)1 / (fVar1 + (float10)1.1920929e-07);
  *unaff_ESI = (float)((float10)*unaff_ESI * fVar1);
  unaff_ESI[1] = (float)((float10)unaff_ESI[1] * fVar1);
  unaff_ESI[2] = (float)(fVar1 * (float10)unaff_ESI[2]);
  return;
}

