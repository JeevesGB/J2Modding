// FUN_005c26e0 at 005c26e0

void FUN_005c26e0(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar7 = (int)param_1;
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  fVar8 = param_1 - (float)iVar7;
  pfVar6 = (float *)FUN_005c2680();
  fVar10 = *pfVar6;
  fVar1 = pfVar6[2];
  pfVar6 = (float *)FUN_005c2680();
  fVar12 = *pfVar6;
  fVar2 = pfVar6[2];
  pfVar6 = (float *)FUN_005c2680();
  fVar3 = *pfVar6;
  fVar4 = pfVar6[2];
  pfVar6 = (float *)FUN_005c2680();
  fVar5 = pfVar6[2];
  fVar9 = fVar10 * 0.5;
  fVar11 = *pfVar6 * 0.5;
  *param_2 = ((((fVar11 - fVar3 * 1.5) + fVar12 * 1.5) - fVar9) * fVar8 * 3.0 +
             (((fVar3 * 2.0 - fVar11) - fVar12 * 2.5) + fVar10) * 2.0) * fVar8 +
             (((*pfVar6 + fVar12) * 0.0 + fVar3 * 0.5) - fVar9);
  fVar10 = fVar5 * 0.5;
  fVar12 = fVar1 * 0.5;
  param_2[2] = ((((fVar10 - fVar4 * 1.5) + fVar2 * 1.5) - fVar12) * fVar8 * 3.0 +
               (((fVar4 * 2.0 - fVar10) - fVar2 * 2.5) + fVar1) * 2.0) * fVar8 +
               (((fVar5 + fVar2) * 0.0 + fVar4 * 0.5) - fVar12);
  param_2[1] = 0.0;
  return;
}

