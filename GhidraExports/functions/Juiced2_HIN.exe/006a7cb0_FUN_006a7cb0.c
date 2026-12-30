// FUN_006a7cb0 at 006a7cb0

undefined4 __fastcall FUN_006a7cb0(float *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar9 = (float)param_2[4];
  fVar11 = (float)param_2[3];
  fVar12 = (float)param_2[2];
  iVar3 = param_2[1];
  piVar4 = (int *)param_2[6];
  iVar5 = *piVar4 * 0x10;
  fVar10 = param_1[5] * fVar11 + param_1[6] * fVar9 + fVar12 * param_1[4];
  if (fVar10 != 0.0) {
    fVar13 = param_1[1];
    fVar14 = param_1[2];
    fVar1 = param_1[5];
    fVar2 = param_1[6];
    fVar10 = ((*(float *)(iVar5 + 8 + iVar3) * fVar9 + *(float *)(iVar5 + 4 + iVar3) * fVar11 +
              fVar12 * *(float *)(iVar5 + iVar3)) -
             (fVar13 * fVar11 + *param_1 * fVar12 + fVar14 * fVar9)) / fVar10;
    *param_3 = *param_1 + param_1[4] * fVar10;
    param_3[1] = fVar13 + fVar1 * fVar10;
    param_3[2] = fVar14 + fVar2 * fVar10;
    param_3[4] = fVar12;
    param_3[5] = fVar11;
    param_3[6] = fVar9;
    param_3[8] = fVar10;
    uVar6 = *param_2 - 1;
    uVar8 = 0;
    if (uVar6 != 0) {
      do {
        iVar7 = piVar4[uVar8 + 1] * 0x10;
        iVar5 = piVar4[uVar8] * 0x10;
        fVar9 = *(float *)(iVar5 + 4 + iVar3);
        fVar11 = *(float *)(iVar7 + iVar3) - *(float *)(iVar5 + iVar3);
        fVar10 = *(float *)(iVar7 + 8 + iVar3) - *(float *)(iVar5 + iVar3 + 8);
        fVar14 = *param_3 - *(float *)(iVar5 + iVar3);
        fVar12 = param_3[2] - *(float *)(iVar5 + iVar3 + 8);
        fVar13 = param_3[1] - fVar9;
        fVar9 = *(float *)(iVar7 + 4 + iVar3) - fVar9;
        if ((float)param_2[2] * (fVar13 * fVar10 - fVar12 * fVar9) +
            (float)param_2[3] * (fVar12 * fVar11 - fVar10 * fVar14) +
            (float)param_2[4] * (fVar9 * fVar14 - fVar13 * fVar11) < 0.0) {
          return 0;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar6);
    }
    iVar5 = *piVar4 * 0x10;
    iVar7 = piVar4[uVar6] * 0x10;
    fVar9 = *(float *)(iVar7 + 4 + iVar3);
    fVar10 = *(float *)(iVar5 + iVar3) - *(float *)(iVar7 + iVar3);
    fVar11 = *(float *)(iVar7 + iVar3 + 8);
    fVar13 = *(float *)(iVar5 + 8 + iVar3) - fVar11;
    fVar12 = *(float *)(iVar5 + 4 + iVar3) - fVar9;
    fVar11 = param_3[2] - fVar11;
    fVar14 = *param_3 - *(float *)(iVar7 + iVar3);
    fVar9 = param_3[1] - fVar9;
    if (0.0 <= (float)param_2[4] * (fVar12 * fVar14 - fVar9 * fVar10) +
               (float)param_2[3] * (fVar11 * fVar10 - fVar13 * fVar14) +
               (float)param_2[2] * (fVar9 * fVar13 - fVar11 * fVar12)) {
      return 1;
    }
  }
  return 0;
}

