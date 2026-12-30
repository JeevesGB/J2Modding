// FUN_0062b900 at 0062b900

void FUN_0062b900(float *param_1,float param_2,float param_3)

{
  float fVar1;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar9 = unaff_ESI[2] - param_1[2];
  fVar7 = unaff_ESI[1] - param_1[1];
  fVar4 = *unaff_ESI - *param_1;
  fVar2 = FUN_0040d196(fVar9 * fVar9 + fVar7 * fVar7 + fVar4 * fVar4);
  fVar8 = unaff_EDI[1];
  fVar1 = *unaff_EDI;
  fVar5 = 1.0 / (float)fVar2;
  fVar6 = unaff_EDI[2];
  fVar10 = fVar1 * fVar4 * fVar5 + fVar8 * fVar7 * fVar5 + fVar6 * fVar9 * fVar5;
  fVar12 = fVar4 * fVar5 - fVar1 * fVar10;
  fVar13 = fVar7 * fVar5 - fVar8 * fVar10;
  fVar14 = fVar9 * fVar5 - fVar6 * fVar10;
  fVar11 = fVar8 * fVar14 - fVar6 * fVar13;
  fVar5 = fVar6 * fVar12 - fVar1 * fVar14;
  fVar10 = fVar1 * fVar13 - fVar8 * fVar12;
  fVar3 = FUN_0040d196(fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12);
  fVar8 = (float)((float10)1 / (fVar3 + (float10)1.1920929e-07));
  fVar3 = FUN_0040d196(fVar10 * fVar10 + fVar5 * fVar5 + fVar11 * fVar11);
  fVar1 = (float)((float10)1 / (fVar3 + (float10)1.1920929e-07));
  fVar6 = *unaff_EDI * fVar4 + unaff_EDI[1] * fVar7 + unaff_EDI[2] * fVar9;
  fVar4 = *unaff_ESI - (*param_1 + *unaff_EDI * fVar6);
  fVar7 = unaff_ESI[2] - (param_1[2] + unaff_EDI[2] * fVar6);
  fVar6 = unaff_ESI[1] - (param_1[1] + unaff_EDI[1] * fVar6);
  fVar3 = FUN_0040d196(fVar7 * fVar7 + fVar6 * fVar6 + fVar4 * fVar4);
  fVar6 = (float)fVar3;
  if (fVar3 < (float10)10.0) {
    fVar6 = 10.0;
  }
  unaff_ESI[10] = 0.0;
  unaff_ESI[0xc] = fVar8 * fVar12 * -1.0;
  unaff_ESI[0xd] = fVar13 * fVar8 * -1.0;
  unaff_ESI[0xe] = fVar14 * fVar8 * -1.0;
  unaff_ESI[0x10] = fVar1 * fVar11 * param_3;
  unaff_ESI[0x11] = fVar5 * fVar1 * param_3;
  fVar8 = param_2 * DAT_0078f2a4;
  fVar6 = SQRT(fVar6) * 4.0;
  unaff_ESI[0x12] = fVar10 * fVar1 * param_3;
  unaff_ESI[9] = fVar6;
  fVar8 = fVar8 / (SQRT((float)fVar2) * fVar6 * fVar6 + 5.0);
  unaff_ESI[0xb] = fVar8;
  if (2.5 < fVar8) {
    unaff_ESI[0xb] = 2.5;
  }
  if (unaff_ESI[0xb] <= DAT_007d499c * 0.1 && DAT_007d499c * 0.1 != unaff_ESI[0xb]) {
    unaff_ESI[0xb] = 0.0;
  }
  return;
}

