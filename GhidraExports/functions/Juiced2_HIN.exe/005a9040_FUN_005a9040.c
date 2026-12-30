// FUN_005a9040 at 005a9040

void __fastcall FUN_005a9040(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_EAX;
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
  
  fVar13 = param_1[5] * param_1[10] - param_1[6] * param_1[9];
  fVar16 = param_1[8];
  fVar8 = param_1[1] * param_1[10] - param_1[2] * param_1[9];
  fVar1 = param_1[4];
  fVar10 = param_1[1] * param_1[6] - param_1[2] * param_1[5];
  fVar2 = *param_1;
  fVar7 = 1.0 / ((fVar2 * fVar13 - fVar1 * fVar8) + fVar16 * fVar10);
  fVar13 = fVar7 * fVar13;
  *in_EAX = fVar13;
  fVar11 = -0.0 - (fVar1 * param_1[10] - fVar16 * param_1[6]) * fVar7;
  fVar3 = param_1[9];
  in_EAX[4] = fVar11;
  fVar4 = param_1[5];
  fVar14 = -0.0 - fVar7 * fVar8;
  in_EAX[1] = fVar14;
  fVar15 = (fVar2 * param_1[10] - fVar16 * param_1[2]) * fVar7;
  fVar12 = (fVar1 * fVar3 - fVar16 * fVar4) * fVar7;
  in_EAX[5] = fVar15;
  fVar3 = param_1[9];
  in_EAX[8] = fVar12;
  fVar9 = -0.0 - (fVar2 * fVar3 - fVar16 * param_1[1]) * fVar7;
  in_EAX[9] = fVar9;
  fVar10 = fVar7 * fVar10;
  in_EAX[2] = fVar10;
  fVar16 = param_1[6];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar8 = param_1[7];
  fVar6 = (fVar2 * param_1[5] - fVar1 * param_1[1]) * fVar7;
  fVar5 = param_1[0xb];
  in_EAX[10] = fVar6;
  fVar16 = -0.0 - (fVar2 * fVar16 - fVar1 * fVar3) * fVar7;
  in_EAX[6] = fVar16;
  in_EAX[3] = -0.0 - (fVar5 * fVar10 + fVar8 * fVar14 + fVar4 * fVar13);
  in_EAX[7] = -0.0 - (fVar5 * fVar16 + fVar8 * fVar15 + fVar4 * fVar11);
  in_EAX[0xb] = -0.0 - (fVar5 * fVar6 + fVar8 * fVar9 + fVar4 * fVar12);
  return;
}

