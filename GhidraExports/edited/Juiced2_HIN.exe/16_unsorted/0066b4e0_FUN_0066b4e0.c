// FUN_0066b4e0 at 0066b4e0

void __fastcall
FUN_0066b4e0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float *unaff_ESI;
  float *unaff_EDI;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  fVar15 = param_3[1];
  fVar20 = param_3[2];
  fVar11 = *param_4;
  fVar16 = param_4[1];
  fVar1 = param_4[2];
  fVar17 = fVar11 * *param_3 + fVar15 * fVar16 + fVar20 * fVar1 + param_3[3];
  fVar19 = fVar11 * param_3[4] + fVar16 * param_3[5] + fVar1 * param_3[6] + param_3[7];
  fVar14 = param_5[1];
  fVar18 = *param_5;
  fVar4 = fVar11 * param_3[8] + fVar16 * param_3[9] + fVar1 * param_3[10] + param_3[0xb];
  fVar11 = param_5[2];
  fVar5 = fVar15 * fVar14 + fVar20 * fVar11 + fVar18 * *param_3 + param_3[3];
  fVar6 = fVar18 * param_3[4] + fVar14 * param_3[5] + fVar11 * param_3[6] + param_3[7];
  fVar16 = unaff_EDI[2];
  fVar12 = fVar18 * param_3[8] + fVar14 * param_3[9] + fVar11 * param_3[10] + param_3[0xb];
  fVar11 = *unaff_EDI;
  fVar1 = unaff_EDI[1];
  fVar14 = unaff_ESI[2];
  fVar18 = *unaff_ESI;
  fVar2 = unaff_ESI[1];
  fVar13 = *param_1 * fVar18 + param_1[1] * fVar2 + param_1[2] * fVar14 + param_1[3];
  fVar7 = param_1[4] * fVar18 + param_1[5] * fVar2 + param_1[6] * fVar14 + param_1[7];
  fVar8 = param_1[8] * fVar18 + param_1[9] * fVar2 + param_1[10] * fVar14 + param_1[0xb];
  fVar14 = *param_2;
  fVar18 = param_2[2];
  fVar2 = param_2[1];
  fVar9 = fVar14 * *param_1 + fVar2 * param_1[1] + fVar18 * param_1[2] + param_1[3];
  fVar10 = fVar14 * param_1[4] + fVar2 * param_1[5] + fVar18 * param_1[6] + param_1[7];
  fVar14 = fVar14 * param_1[8] + fVar2 * param_1[9] + fVar18 * param_1[10] + param_1[0xb];
  fVar18 = fVar17 - fVar5;
  fVar5 = fVar5 - (fVar15 * fVar1 + fVar20 * fVar16 + fVar11 * *param_3 + param_3[3]);
  fVar15 = fVar4 - fVar12;
  fVar12 = fVar12 - (fVar11 * param_3[8] + fVar1 * param_3[9] + fVar16 * param_3[10] + param_3[0xb])
  ;
  fVar20 = fVar19 - fVar6;
  fVar6 = fVar6 - (fVar11 * param_3[4] + fVar1 * param_3[5] + fVar16 * param_3[6] + param_3[7]);
  fVar11 = fVar12 * fVar20 - fVar6 * fVar15;
  fVar20 = fVar6 * fVar18 - fVar20 * fVar5;
  fVar16 = fVar15 * fVar5 - fVar12 * fVar18;
  fVar3 = FUN_0040d196(fVar11 * fVar11 + fVar20 * fVar20 + fVar16 * fVar16);
  fVar15 = (float)((float10)1 / (fVar3 + (float10)1.1920929e-07));
  fVar11 = fVar15 * fVar11;
  fVar16 = fVar16 * fVar15;
  fVar20 = fVar20 * fVar15;
  fVar15 = fVar11 * (fVar9 - fVar13) + fVar20 * (fVar14 - fVar8) + fVar16 * (fVar10 - fVar7);
  if (fVar15 == 0.0) {
    param_6[1] = (fVar10 + fVar7) * 0.5;
    param_6[2] = (fVar14 + fVar8) * 0.5;
    *param_6 = (fVar9 + fVar13) * 0.5;
    return;
  }
  fVar15 = ((fVar11 * fVar13 + fVar20 * fVar8 + fVar16 * fVar7) -
           (fVar11 * fVar17 + fVar16 * fVar19 + fVar20 * fVar4)) * (-1.0 / fVar15);
  if (1.0 < fVar15) {
    *param_6 = fVar9;
    param_6[1] = fVar10;
    param_6[2] = fVar14;
    return;
  }
  if (fVar15 < 0.0) {
    param_6[1] = fVar7;
    param_6[2] = fVar8;
    *param_6 = fVar13;
    return;
  }
  *param_6 = (fVar9 - fVar13) * fVar15 + fVar13;
  param_6[1] = (fVar10 - fVar7) * fVar15 + fVar7;
  param_6[2] = (fVar14 - fVar8) * fVar15 + fVar8;
  return;
}

