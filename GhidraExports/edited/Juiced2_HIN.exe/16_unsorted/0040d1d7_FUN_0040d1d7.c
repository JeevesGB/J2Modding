// FUN_0040d1d7 at 0040d1d7

void FUN_0040d1d7(float *param_1)

{
  float *unaff_ESI;
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)FUN_00418629();
  *param_1 = (float)fVar1;
  fVar2 = 1.0 / ((float)fVar1 + 1.1920929e-07);
  *unaff_ESI = *unaff_ESI * fVar2;
  unaff_ESI[1] = unaff_ESI[1] * fVar2;
  unaff_ESI[2] = unaff_ESI[2] * fVar2;
  return;
}

