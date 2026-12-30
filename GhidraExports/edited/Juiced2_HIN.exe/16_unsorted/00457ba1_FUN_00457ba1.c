// FUN_00457ba1 at 00457ba1

void FUN_00457ba1(float param_1)

{
  float fVar1;
  float fVar2;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = FUN_0040101d(param_1);
  fVar4 = FUN_0040100c(param_1);
  fVar1 = *unaff_EDI;
  fVar2 = unaff_EDI[1];
  unaff_ESI[2] = unaff_EDI[2];
  *unaff_ESI = fVar1 * (float)fVar3 - fVar2 * (float)fVar4;
  unaff_ESI[1] = fVar2 * (float)fVar3 + fVar1 * (float)fVar4;
  return;
}

