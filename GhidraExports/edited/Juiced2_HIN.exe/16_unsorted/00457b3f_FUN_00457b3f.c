// FUN_00457b3f at 00457b3f

void FUN_00457b3f(float param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = FUN_0040101d(param_1);
  fVar4 = FUN_0040100c(param_1);
  fVar1 = (float)unaff_EDI[1];
  fVar2 = (float)unaff_EDI[2];
  *unaff_ESI = *unaff_EDI;
  unaff_ESI[1] = fVar1 * (float)fVar3 - fVar2 * (float)fVar4;
  unaff_ESI[2] = fVar2 * (float)fVar3 + fVar1 * (float)fVar4;
  return;
}

