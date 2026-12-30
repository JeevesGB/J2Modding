// FUN_0040d46e at 0040d46e

void FUN_0040d46e(float param_1)

{
  float *unaff_ESI;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_0040101d(param_1);
  fVar2 = FUN_0040100c(param_1);
  *unaff_ESI = (float)fVar1;
  unaff_ESI[2] = 0.0;
  unaff_ESI[3] = 0.0;
  unaff_ESI[6] = 0.0;
  unaff_ESI[1] = (float)-fVar2;
  unaff_ESI[7] = 0.0;
  unaff_ESI[8] = 0.0;
  unaff_ESI[4] = (float)fVar2;
  unaff_ESI[9] = 0.0;
  unaff_ESI[10] = 1.0;
  unaff_ESI[5] = (float)fVar1;
  unaff_ESI[0xb] = 0.0;
  return;
}

