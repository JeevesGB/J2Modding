// FUN_0091e6a1 at 0091e6a1

undefined4 FUN_0091e6a1(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar15;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  int local_18;
  int local_14;
  float local_10;
  uint local_c;
  int local_8;
  
  local_14 = 0;
  local_18 = 0;
  local_8 = 1;
  fVar18 = (float10)0;
  local_10 = (float)fVar18;
  if (0 < param_2) {
    fVar12 = (float10)0.003921568859368563;
    fVar15 = (float10)1;
    fVar13 = (float10)255.0;
    fVar14 = (float10)0.5;
    pfVar10 = (float *)(param_4 + 0xc);
    do {
      fVar8 = local_10 * (1.0 / (float)(param_2 + -1));
      if (fVar8 <= *pfVar10) {
LAB_0091e725:
        if ((local_8 == local_14) ||
           (pfVar1 = (float *)(param_4 + local_14 * 8), *pfVar10 - pfVar1[1] < 0.0001))
        goto LAB_0091e971;
        if (pfVar1[1] <= fVar8) {
          fVar4 = *pfVar1;
          fVar6 = (fVar8 - pfVar1[1]) / (*pfVar10 - pfVar1[1]);
          fVar8 = (float)((float10)((uint)fVar4 >> 0x10 & 0xff) * fVar12);
          fVar5 = pfVar10[-1];
          fVar2 = (float)((float10)((uint)fVar4 >> 8 & 0xff) * fVar12);
          fVar3 = (float)((float10)((uint)fVar4 & 0xff) * fVar12);
          fVar4 = (float)((float10)((uint)fVar4 >> 0x18) * fVar12);
          fVar8 = fVar8 + fVar6 * ((float)((float10)((uint)fVar5 >> 0x10 & 0xff) * fVar12) - fVar8);
          fVar2 = fVar6 * ((float)((float10)((uint)fVar5 >> 8 & 0xff) * fVar12) - fVar2) + fVar2;
          fVar3 = fVar6 * ((float)((float10)((uint)fVar5 & 0xff) * fVar12) - fVar3) + fVar3;
          fVar4 = ((float)((float10)((uint)fVar5 >> 0x18) * fVar12) - fVar4) * fVar6 + fVar4;
          fVar17 = (float10)fVar8;
          fVar16 = fVar14;
          if (fVar15 < fVar17 == (fVar15 == fVar17)) {
            if (fVar18 < (float10)fVar8) {
              fVar16 = fVar13;
              fVar15 = fVar12;
              local_c = FUN_0055efc2();
              fVar13 = extraout_ST1;
              fVar18 = extraout_ST0;
            }
            else {
              local_c = 0;
              fVar14 = fVar12;
            }
          }
          else {
            local_c = 0xff;
            fVar14 = fVar12;
          }
          fVar12 = (float10)fVar2;
          fVar17 = fVar16;
          if (fVar15 < fVar12 == (fVar15 == fVar12)) {
            if (fVar18 < (float10)fVar2) {
              fVar17 = fVar13;
              fVar15 = fVar14;
              uVar9 = FUN_0055efc2();
              fVar13 = extraout_ST1_00;
              fVar18 = extraout_ST0_00;
            }
            else {
              uVar9 = 0;
              fVar16 = fVar14;
            }
          }
          else {
            uVar9 = 0xff;
            fVar16 = fVar14;
          }
          fVar14 = (float10)fVar3;
          fVar12 = fVar17;
          if (fVar15 < fVar14 == (fVar15 == fVar14)) {
            if (fVar18 < (float10)fVar3) {
              fVar12 = fVar13;
              fVar15 = fVar16;
              uVar11 = FUN_0055efc2();
              fVar13 = extraout_ST1_01;
              fVar18 = extraout_ST0_01;
            }
            else {
              uVar11 = 0;
              fVar17 = fVar16;
            }
          }
          else {
            uVar11 = 0xff;
            fVar17 = fVar16;
          }
          fVar16 = (float10)fVar4;
          fVar14 = fVar12;
          if (fVar15 < fVar16 == (fVar15 == fVar16)) {
            if (fVar18 < (float10)fVar4) {
              fVar14 = fVar13;
              fVar15 = fVar17;
              iVar7 = FUN_0055efc2();
              fVar13 = extraout_ST1_02;
              fVar18 = extraout_ST0_02;
            }
            else {
              iVar7 = 0;
              fVar12 = fVar17;
            }
          }
          else {
            iVar7 = 0xff;
            fVar12 = fVar17;
          }
          fVar8 = (float)(((iVar7 << 8 | local_c) << 8 | uVar9) << 8 | uVar11);
        }
        else {
          fVar8 = *pfVar1;
        }
      }
      else {
        local_14 = local_8;
        if (local_8 + 1 < param_3) {
          pfVar10 = pfVar10 + 2;
          local_8 = local_8 + 1;
          goto LAB_0091e725;
        }
LAB_0091e971:
        fVar8 = pfVar10[-1];
      }
      if (param_5 == 1) {
        fVar8 = (float)((uint)fVar8 & 0xff00ff00 |
                       (uint)fVar8 >> 0x10 & 0xff | ((uint)fVar8 & 0xff) << 0x10);
      }
      local_10 = local_10 + 1.0;
      *(float *)(param_1 + local_18 * 4) = fVar8;
      local_18 = local_18 + 1;
    } while (local_18 < param_2);
  }
  return 0;
}

