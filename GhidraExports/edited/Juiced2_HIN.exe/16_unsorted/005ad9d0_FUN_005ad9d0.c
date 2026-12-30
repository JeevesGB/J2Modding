// FUN_005ad9d0 at 005ad9d0

void __fastcall FUN_005ad9d0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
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
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *param_1;
  fVar4 = param_2[3];
  fVar5 = param_1[0xc];
  fVar6 = param_1[5];
  fVar7 = param_1[1];
  *param_3 = *param_2 * fVar3 + fVar1 * param_1[4] + fVar2 * param_1[8] + fVar4 * fVar5;
  fVar8 = *param_2;
  fVar9 = param_1[10];
  param_3[1] = fVar7 * fVar8 + fVar6 * fVar1 + param_1[9] * fVar2 + param_1[0xd] * fVar4;
  fVar6 = param_1[0xf];
  param_3[2] = param_1[6] * fVar1 + fVar9 * fVar2 + param_1[0xe] * fVar4 + param_1[2] * fVar8;
  fVar7 = param_2[7];
  fVar9 = param_2[5];
  fVar10 = param_2[6];
  fVar11 = param_2[4];
  param_3[3] = param_1[0xb] * fVar2 + fVar6 * fVar4 + param_1[3] * fVar8 + param_1[7] * fVar1;
  fVar1 = param_1[1];
  param_3[4] = fVar7 * fVar5 + fVar11 * fVar3 + fVar9 * param_1[4] + fVar10 * param_1[8];
  fVar2 = param_1[2];
  param_3[5] = fVar11 * fVar1 + fVar9 * param_1[5] + fVar10 * param_1[9] + fVar7 * param_1[0xd];
  fVar1 = param_1[3];
  fVar3 = param_1[7];
  fVar4 = *param_1;
  fVar6 = param_1[0xb];
  param_3[6] = fVar11 * fVar2 + fVar9 * param_1[6] + fVar10 * param_1[10] + fVar7 * param_1[0xe];
  fVar2 = param_2[9];
  fVar8 = param_2[10];
  fVar12 = param_2[0xb];
  param_3[7] = fVar11 * fVar1 + fVar9 * fVar3 + fVar10 * fVar6 + fVar7 * param_1[0xf];
  fVar1 = param_2[8];
  fVar3 = param_1[1];
  param_3[8] = fVar1 * fVar4 + fVar2 * param_1[4] + fVar8 * param_1[8] + fVar12 * fVar5;
  fVar4 = param_1[2];
  param_3[9] = fVar1 * fVar3 + fVar2 * param_1[5] + fVar8 * param_1[9] + fVar12 * param_1[0xd];
  fVar3 = param_1[3];
  fVar6 = param_1[7];
  fVar7 = *param_1;
  fVar9 = param_1[0xb];
  fVar10 = param_2[0xe];
  fVar11 = param_1[0xf];
  fVar13 = param_2[0xc];
  fVar14 = param_2[0xd];
  param_3[10] = fVar1 * fVar4 + fVar2 * param_1[6] + fVar8 * param_1[10] + fVar12 * param_1[0xe];
  fVar4 = param_1[4];
  fVar15 = param_1[8];
  param_3[0xb] = fVar1 * fVar3 + fVar2 * fVar6 + fVar8 * fVar9 + fVar12 * fVar11;
  fVar1 = param_2[0xf];
  fVar2 = param_1[1];
  fVar3 = param_1[5];
  param_3[0xc] = fVar13 * fVar7 + fVar14 * fVar4 + fVar10 * fVar15 + fVar1 * fVar5;
  fVar4 = param_2[0xe];
  fVar5 = param_2[0xf];
  param_3[0xd] = fVar13 * fVar2 + fVar14 * fVar3 + fVar10 * param_1[9] + fVar1 * param_1[0xd];
  fVar1 = param_1[0xf];
  fVar2 = param_1[0xb];
  fVar3 = param_1[3];
  fVar6 = param_2[0xc];
  fVar7 = param_1[7];
  fVar8 = param_2[0xd];
  param_3[0xe] = fVar4 * param_1[10] + fVar5 * param_1[0xe] + fVar13 * param_1[2] +
                 fVar14 * param_1[6];
  param_3[0xf] = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar2 + fVar7 * fVar8;
  return;
}

