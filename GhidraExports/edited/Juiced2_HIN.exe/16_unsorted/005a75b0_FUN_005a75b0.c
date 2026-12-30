// FUN_005a75b0 at 005a75b0

void FUN_005a75b0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *unaff_ESI;
  undefined8 *unaff_EDI;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = *unaff_ESI;
  fVar6 = FUN_0040101d(fVar1 * 0.5);
  fVar7 = (float)fVar6;
  fVar6 = FUN_0040100c(fVar1 * 0.5);
  fVar2 = (float)fVar6;
  fVar1 = unaff_ESI[1];
  fVar6 = FUN_0040101d(fVar1 * 0.5);
  fVar3 = (float)fVar6;
  fVar6 = FUN_0040100c(fVar1 * 0.5);
  fVar4 = (float)fVar6;
  fVar1 = unaff_ESI[2];
  fVar6 = FUN_0040101d(fVar1 * 0.5);
  fVar5 = (float)fVar6;
  fVar6 = FUN_0040100c(fVar1 * 0.5);
  fVar1 = (float)fVar6;
  fVar8 = fVar2 * fVar3 + fVar7 * 0.0 + fVar4 * 0.0;
  fVar10 = (fVar3 * fVar7 - fVar2 * 0.0) - fVar4 * 0.0;
  fVar9 = (fVar3 * 0.0 + fVar7 * 0.0) - fVar4 * fVar2;
  fVar7 = fVar4 * fVar7 + fVar3 * 0.0 + fVar2 * 0.0;
  *unaff_EDI = CONCAT44((fVar7 * fVar1 + fVar8 * fVar5 + fVar10 * 0.0) - fVar9 * 0.0,
                        ((fVar10 * fVar5 - fVar8 * 0.0) - fVar7 * 0.0) - fVar9 * fVar1);
  unaff_EDI[1] = CONCAT44((fVar1 * fVar10 + fVar9 * fVar5 + fVar8 * 0.0) - fVar7 * 0.0,
                          (fVar7 * fVar5 + fVar9 * 0.0 + fVar10 * 0.0) - fVar8 * fVar1);
  return;
}

