// FUN_0091e976 at 0091e976

undefined4 FUN_0091e976(uint *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar14;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  uint *local_10;
  float local_c;
  int local_8;
  
  iVar5 = param_6;
  local_8 = 0;
  if (0 < param_3) {
    do {
      param_6 = 0;
      local_10 = param_1;
      if (0 < param_2) {
        do {
          fVar12 = (float10)_CIsqrt();
          fVar1 = (float)fVar12 / ((float)param_2 * 0.5);
          iVar7 = 0;
          iVar8 = 0;
          if (param_5 < 1) {
LAB_0091ea80:
            local_c = 1.0;
          }
          else {
            pfVar10 = (float *)(iVar5 + 4);
            iVar6 = 0;
            iVar7 = iVar8;
            do {
              iVar8 = iVar6;
              if (fVar1 < *pfVar10 != (fVar1 == *pfVar10)) break;
              pfVar10 = pfVar10 + 2;
              iVar6 = iVar8 + 1;
              iVar7 = iVar8;
            } while (iVar8 + 1 < param_5);
            if ((iVar8 == iVar7) ||
               (pfVar10 = (float *)(iVar5 + 4 + iVar7 * 8),
               *(float *)(iVar5 + 4 + iVar8 * 8) - *pfVar10 < 0.0001)) goto LAB_0091ea80;
            if (*pfVar10 <= fVar1) {
              local_c = (fVar1 - *pfVar10) / (*(float *)(iVar5 + 4 + iVar8 * 8) - *pfVar10);
            }
            else {
              local_c = 0.0;
            }
          }
          fVar14 = (float10)0;
          fVar13 = (float10)1;
          uVar11 = *(uint *)(iVar5 + iVar7 * 8);
          fVar1 = (float)(uVar11 >> 0x10 & 0xff) * 0.003921569;
          fVar2 = (float)(uVar11 >> 8 & 0xff) * 0.003921569;
          uVar9 = *(uint *)(iVar5 + iVar8 * 8);
          fVar3 = (float)(uVar11 & 0xff) * 0.003921569;
          fVar4 = (float)(uVar11 >> 0x18) * 0.003921569;
          fVar1 = fVar1 + local_c * ((float)(uVar9 >> 0x10 & 0xff) * 0.003921569 - fVar1);
          fVar2 = local_c * ((float)(uVar9 >> 8 & 0xff) * 0.003921569 - fVar2) + fVar2;
          fVar3 = local_c * ((float)(uVar9 & 0xff) * 0.003921569 - fVar3) + fVar3;
          fVar4 = ((float)(uVar9 >> 0x18) * 0.003921569 - fVar4) * local_c + fVar4;
          fVar12 = (float10)fVar1;
          if (fVar13 < fVar12 == (fVar13 == fVar12)) {
            if (fVar14 < (float10)fVar1) {
              local_c = (float)FUN_0055efc2();
              fVar13 = extraout_ST1;
              fVar14 = extraout_ST0;
            }
            else {
              local_c = 0.0;
            }
          }
          else {
            local_c = 3.57331e-43;
          }
          fVar12 = (float10)fVar2;
          if (fVar13 < fVar12 == (fVar13 == fVar12)) {
            if (fVar14 < (float10)fVar2) {
              uVar11 = FUN_0055efc2();
              fVar13 = extraout_ST1_00;
              fVar14 = extraout_ST0_00;
            }
            else {
              uVar11 = 0;
            }
          }
          else {
            uVar11 = 0xff;
          }
          fVar12 = (float10)fVar3;
          if (fVar13 < fVar12 == (fVar13 == fVar12)) {
            if (fVar14 < (float10)fVar3) {
              uVar9 = FUN_0055efc2();
              fVar13 = extraout_ST1_01;
              fVar14 = extraout_ST0_01;
            }
            else {
              uVar9 = 0;
            }
          }
          else {
            uVar9 = 0xff;
          }
          fVar12 = (float10)fVar4;
          if (fVar13 < fVar12 == (fVar13 == fVar12)) {
            if (fVar14 < (float10)fVar4) {
              iVar7 = FUN_0055efc2();
            }
            else {
              iVar7 = 0;
            }
          }
          else {
            iVar7 = 0xff;
          }
          param_6 = param_6 + 1;
          *local_10 = ((iVar7 << 8 | (uint)local_c) << 8 | uVar11) << 8 | uVar9;
          local_10 = local_10 + 1;
        } while (param_6 < param_2);
      }
      local_8 = local_8 + 1;
      param_1 = (uint *)((int)param_1 + param_4);
    } while (local_8 < param_3);
  }
  return 0;
}

