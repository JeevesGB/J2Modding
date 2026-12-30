// FUN_006a4b90 at 006a4b90

void __fastcall FUN_006a4b90(undefined4 param_1,uint *param_2)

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
  uint uVar12;
  float *in_EAX;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  
  uVar15 = 0;
  if (*param_2 != 0) {
    do {
      uVar12 = param_2[1];
      fVar1 = in_EAX[5];
      iVar13 = *(int *)(param_2[6] + uVar15 * 4) * 0x10;
      fVar2 = *(float *)(iVar13 + uVar12);
      fVar3 = *(float *)(iVar13 + 8 + uVar12);
      fVar4 = *(float *)(iVar13 + 4 + uVar12);
      pfVar14 = (float *)(iVar13 + uVar12);
      fVar5 = in_EAX[9];
      fVar6 = in_EAX[4];
      fVar7 = in_EAX[6];
      fVar8 = in_EAX[10];
      fVar9 = in_EAX[7];
      fVar10 = in_EAX[8];
      fVar11 = in_EAX[0xb];
      uVar15 = uVar15 + 1;
      *pfVar14 = fVar2 * *in_EAX + in_EAX[2] * fVar3 + fVar4 * in_EAX[1] + in_EAX[3];
      pfVar14[1] = fVar2 * fVar6 + fVar1 * fVar4 + fVar7 * fVar3 + fVar9;
      pfVar14[2] = fVar8 * fVar3 + fVar4 * fVar5 + fVar10 * fVar2 + fVar11;
    } while (uVar15 < *param_2);
  }
  fVar1 = (float)param_2[3];
  fVar2 = (float)param_2[4];
  fVar3 = (float)param_2[2];
  fVar4 = in_EAX[5];
  fVar5 = in_EAX[4];
  fVar6 = in_EAX[6];
  fVar7 = in_EAX[8];
  fVar8 = in_EAX[9];
  fVar9 = in_EAX[10];
  param_2[2] = (uint)(in_EAX[1] * fVar1 + in_EAX[2] * fVar2 + fVar3 * *in_EAX);
  param_2[3] = (uint)(fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2);
  param_2[4] = (uint)(fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2);
  return;
}

