// FUN_00549ab0 at 00549ab0

void FUN_00549ab0(float param_1)

{
  float fVar1;
  float *unaff_ESI;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = FUN_0040101d(param_1);
  fVar3 = FUN_0040100c(param_1);
  fVar1 = *unaff_ESI;
  *unaff_ESI = (-0.0 - unaff_ESI[1] * (float)fVar3) + fVar1 * (float)fVar2;
  unaff_ESI[1] = fVar1 * (float)fVar3 + unaff_ESI[1] * (float)fVar2;
  return;
}

