// FUN_00457c44 at 00457c44

void FUN_00457c44(float param_1)

{
  float fVar1;
  float fVar2;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar3;
  float fVar4;
  
  fVar3 = FUN_0040101d(param_1);
  fVar1 = (float)fVar3;
  fVar4 = 1.0 - fVar1;
  fVar3 = FUN_0040100c(param_1);
  fVar2 = (float)fVar3;
  *unaff_EDI = *unaff_ESI * *unaff_ESI * fVar4 + fVar1;
  unaff_EDI[4] = *unaff_ESI * fVar4 * unaff_ESI[1] + unaff_ESI[2] * fVar2;
  unaff_EDI[8] = unaff_ESI[2] * *unaff_ESI * fVar4 - fVar2 * unaff_ESI[1];
  unaff_EDI[1] = *unaff_ESI * fVar4 * unaff_ESI[1] - unaff_ESI[2] * fVar2;
  unaff_EDI[5] = unaff_ESI[1] * unaff_ESI[1] * fVar4 + fVar1;
  unaff_EDI[9] = unaff_ESI[2] * fVar4 * unaff_ESI[1] + *unaff_ESI * fVar2;
  unaff_EDI[2] = fVar2 * unaff_ESI[1] + unaff_ESI[2] * *unaff_ESI * fVar4;
  unaff_EDI[6] = unaff_ESI[2] * fVar4 * unaff_ESI[1] - *unaff_ESI * fVar2;
  unaff_EDI[10] = unaff_ESI[2] * unaff_ESI[2] * fVar4 + fVar1;
  unaff_EDI[3] = 0.0;
  unaff_EDI[7] = 0.0;
  unaff_EDI[0xb] = 0.0;
  return;
}

