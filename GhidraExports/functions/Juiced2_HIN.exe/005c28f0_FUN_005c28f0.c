// FUN_005c28f0 at 005c28f0

void FUN_005c28f0(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar9 = (int)param_1;
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  fVar10 = param_1 - (float)iVar9;
  if (fVar10 == 0.0) {
    pfVar8 = (float *)FUN_005c2680();
    *param_2 = *pfVar8;
    param_2[1] = pfVar8[1];
    param_2[2] = pfVar8[2];
    return;
  }
  pfVar8 = (float *)FUN_005c2680();
  fVar14 = *pfVar8;
  fVar1 = pfVar8[2];
  pfVar8 = (float *)FUN_005c2680();
  fVar2 = *pfVar8;
  fVar3 = pfVar8[1];
  fVar4 = pfVar8[2];
  pfVar8 = (float *)FUN_005c2680();
  fVar5 = *pfVar8;
  fVar6 = pfVar8[1];
  fVar7 = pfVar8[2];
  pfVar8 = (float *)FUN_005c2680();
  fVar12 = pfVar8[2];
  fVar11 = *pfVar8 * 0.0;
  fVar13 = *pfVar8 * 0.5;
  *param_2 = (((((fVar13 - fVar5 * 1.5) + fVar2 * 1.5) - fVar14 * 0.5) * fVar10 +
              ((fVar5 * 2.0 - fVar13) - fVar2 * 2.5) + fVar14) * fVar10 +
             ((fVar5 * 0.5 + fVar2 * 0.0 + fVar11) - fVar14 * 0.5)) * fVar10 +
             (fVar5 + fVar14) * 0.0 + fVar11 + fVar2;
  fVar14 = fVar12 * 0.5;
  fVar12 = fVar12 * 0.0;
  param_2[2] = (((((fVar14 - fVar7 * 1.5) + fVar4 * 1.5) - fVar1 * 0.5) * fVar10 +
                ((fVar7 * 2.0 - fVar14) - fVar4 * 2.5) + fVar1) * fVar10 +
               ((fVar7 * 0.5 + fVar4 * 0.0 + fVar12) - fVar1 * 0.5)) * fVar10 +
               (fVar7 + fVar1) * 0.0 + fVar12 + fVar4;
  param_2[1] = (fVar6 - fVar3) * fVar10 + fVar3;
  return;
}

