// FUN_006585a0 at 006585a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006585a0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  int in_EAX;
  int iVar11;
  float *extraout_EDX;
  uint uVar12;
  int iVar13;
  int *piVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_1c;
  float local_8;
  
  iVar11 = *(int *)(in_EAX + 0xfc0) - *(int *)(in_EAX + 0xfbc);
  iVar13 = iVar11 >> 0x1f;
  uVar12 = 0;
  local_c8 = 0.0;
  local_cc = 0.0;
  local_d0 = 0.0;
  if (iVar11 / 0x34 + iVar13 != iVar13) {
    iVar13 = 0;
    do {
      iVar11 = *(int *)(in_EAX + 0xfbc);
      fVar17 = *(float *)(iVar11 + 0xc + iVar13);
      fVar16 = *(float *)(iVar11 + 8 + iVar13);
      fVar29 = *(float *)(iVar11 + 4 + iVar13);
      iVar10 = *(int *)(iVar11 + iVar13);
      fVar18 = *(float *)(iVar11 + 0x1c + iVar13);
      fVar21 = *(float *)(iVar11 + 0x18 + iVar13);
      piVar14 = (int *)(iVar11 + iVar13);
      local_1c = *(float *)(in_EAX + 0xe24) +
                 *(float *)(in_EAX + 0xdcc) * fVar29 + *(float *)(in_EAX + 0xdd0) * fVar16 +
                 *(float *)(in_EAX + 0xdd4) * fVar17;
      fVar22 = (float)piVar14[5];
      fVar28 = (*(float *)(iVar10 + 0xe24) +
               *(float *)(iVar10 + 0xdcc) * fVar22 + *(float *)(iVar10 + 0xdd0) * fVar21 +
               *(float *)(iVar10 + 0xdd4) * fVar18) - local_1c;
      fVar23 = (*(float *)(iVar10 + 0xe20) +
               *(float *)(iVar10 + 0xdc0) * fVar21 + *(float *)(iVar10 + 0xdc4) * fVar18 +
               *(float *)(iVar10 + 0xdbc) * fVar22) -
               (*(float *)(in_EAX + 0xe20) +
               *(float *)(in_EAX + 0xdc0) * fVar16 + *(float *)(in_EAX + 0xdc4) * fVar17 +
               *(float *)(in_EAX + 0xdbc) * fVar29);
      fVar29 = (*(float *)(iVar10 + 0xe28) +
               *(float *)(iVar10 + 0xddc) * fVar22 + *(float *)(iVar10 + 0xde0) * fVar21 +
               *(float *)(iVar10 + 0xde4) * fVar18) -
               (*(float *)(in_EAX + 0xe28) +
               *(float *)(in_EAX + 0xddc) * fVar29 + *(float *)(in_EAX + 0xde0) * fVar16 +
               *(float *)(in_EAX + 0xde4) * fVar17);
      fVar15 = FUN_0040d196(fVar23 * fVar23 + fVar29 * fVar29 + fVar28 * fVar28);
      fVar17 = (float)fVar15;
      fVar16 = 1.0 / (fVar17 + 1.1920929e-07);
      if ((float)piVar14[9] < fVar17) {
        iVar11 = *piVar14;
        fVar26 = *(float *)(in_EAX + 0xe88) +
                 (*(float *)(in_EAX + 0xe90) * (float)piVar14[2] -
                 (float)piVar14[1] * *(float *)(in_EAX + 0xe94));
        fVar18 = *(float *)(in_EAX + 0xdc4);
        fVar19 = *(float *)(in_EAX + 0xe80) +
                 (*(float *)(in_EAX + 0xe94) * (float)piVar14[3] -
                 *(float *)(in_EAX + 0xe98) * (float)piVar14[2]);
        fVar21 = *(float *)(in_EAX + 0xdc0);
        fVar24 = *(float *)(in_EAX + 0xe84) +
                 ((float)piVar14[1] * *(float *)(in_EAX + 0xe98) -
                 *(float *)(in_EAX + 0xe90) * (float)piVar14[3]);
        fVar22 = *(float *)(in_EAX + 0xdbc);
        fVar30 = *(float *)(in_EAX + 0xdd4);
        fVar1 = *(float *)(in_EAX + 0xdcc);
        fVar2 = *(float *)(in_EAX + 0xdd0);
        fVar3 = *(float *)(in_EAX + 0xde4);
        fVar4 = *(float *)(in_EAX + 0xddc);
        fVar5 = *(float *)(in_EAX + 0xde0);
        fVar27 = *(float *)(iVar11 + 0xe88) +
                 (*(float *)(iVar11 + 0xe90) * (float)piVar14[6] -
                 (float)piVar14[5] * *(float *)(iVar11 + 0xe94));
        fVar20 = *(float *)(iVar11 + 0xe80) +
                 ((float)piVar14[7] * *(float *)(iVar11 + 0xe94) -
                 (float)piVar14[6] * *(float *)(iVar11 + 0xe98));
        fVar25 = *(float *)(iVar11 + 0xe84) +
                 ((float)piVar14[5] * *(float *)(iVar11 + 0xe98) -
                 *(float *)(iVar11 + 0xe90) * (float)piVar14[7]);
        local_80 = *(float *)(iVar11 + 0xdc4) * fVar27 + *(float *)(iVar11 + 0xdc0) * fVar25 +
                   *(float *)(iVar11 + 0xdbc) * fVar20;
        fVar6 = (float)piVar14[1];
        local_7c = *(float *)(iVar11 + 0xdd4) * fVar27 + *(float *)(iVar11 + 0xdd0) * fVar25 +
                   *(float *)(iVar11 + 0xdcc) * fVar20;
        local_78 = *(float *)(iVar11 + 0xde4) * fVar27 + *(float *)(iVar11 + 0xde0) * fVar25 +
                   *(float *)(iVar11 + 0xddc) * fVar20;
        local_30 = (*(float *)(in_EAX + 0xe20) +
                   *(float *)(in_EAX + 0xdc0) * (float)piVar14[2] +
                   *(float *)(in_EAX + 0xdc4) * (float)piVar14[3] +
                   *(float *)(in_EAX + 0xdbc) * fVar6) - *(float *)(in_EAX + 0xe20);
        local_38 = (fVar17 - (float)piVar14[9]) * DAT_0078f2a4;
        local_28 = (*(float *)(in_EAX + 0xe28) +
                   *(float *)(in_EAX + 0xde4) * (float)piVar14[3] +
                   *(float *)(in_EAX + 0xde0) * (float)piVar14[2] +
                   *(float *)(in_EAX + 0xddc) * fVar6) - *(float *)(in_EAX + 0xe28);
        local_2c = (*(float *)(in_EAX + 0xe24) +
                   *(float *)(in_EAX + 0xdcc) * fVar6 +
                   *(float *)(in_EAX + 0xdd0) * (float)piVar14[2] +
                   *(float *)(in_EAX + 0xdd4) * (float)piVar14[3]) - *(float *)(in_EAX + 0xe24);
        local_40 = local_38 * fVar23 * fVar16;
        local_3c = fVar28 * fVar16 * local_38;
        local_38 = fVar29 * fVar16 * local_38;
        FUN_006562f0(&local_40,&local_30,in_EAX);
        local_90 = local_80 - (fVar18 * fVar26 + fVar21 * fVar24 + fVar19 * fVar22);
        local_8c = local_7c - (fVar1 * fVar19 + fVar30 * fVar26 + fVar2 * fVar24);
        local_88 = local_78 - (fVar4 * fVar19 + fVar3 * fVar26 + fVar5 * fVar24);
        FUN_006562f0(&local_90,extraout_EDX,in_EAX);
        fVar17 = (fVar17 - (float)piVar14[9]) * 0.4;
        local_d0 = fVar17 * fVar23 * fVar16 + local_d0;
        local_cc = fVar28 * fVar16 * fVar17 + local_cc;
        local_c8 = fVar29 * fVar16 * fVar17 + local_c8;
      }
      uVar12 = uVar12 + 1;
      iVar13 = iVar13 + 0x34;
    } while (uVar12 < (uint)((*(int *)(in_EAX + 0xfc0) - *(int *)(in_EAX + 0xfbc)) / 0x34));
  }
  iVar11 = *(int *)(in_EAX + 0xfd0) - *(int *)(in_EAX + 0xfcc);
  iVar13 = iVar11 >> 0x1f;
  if (iVar11 / 0x24 + iVar13 != iVar13) {
    iVar13 = 0;
    uVar12 = 0;
    do {
      iVar11 = *(int *)(in_EAX + 0xfcc);
      iVar10 = *(int *)(iVar11 + iVar13);
      uVar7 = *(undefined8 *)(iVar10 + 0xdbc);
      fVar17 = *(float *)(iVar11 + 0x18 + iVar13);
      fVar16 = *(float *)(iVar11 + 0x1c + iVar13);
      local_68 = *(undefined8 *)(iVar10 + 0xdc4);
      local_70._4_4_ = (float)((ulonglong)uVar7 >> 0x20);
      uVar8 = *(undefined8 *)(iVar10 + 0xdcc);
      local_58 = *(undefined8 *)(iVar10 + 0xdd4);
      local_60._0_4_ = (float)uVar8;
      uVar9 = *(undefined8 *)(iVar10 + 0xddc);
      iVar11 = iVar11 + iVar13;
      local_48 = *(undefined8 *)(iVar10 + 0xde4);
      local_50._0_4_ = (float)uVar9;
      fVar29 = *(float *)(iVar11 + 0x14);
      local_70._0_4_ = (float)uVar7;
      fVar23 = (float)local_68 * fVar16 + local_70._4_4_ * fVar17 + (float)local_70 * fVar29;
      local_60._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
      fVar21 = (float)local_60 * fVar29 + (float)local_58 * fVar16 + local_60._4_4_ * fVar17;
      local_1c = *(float *)(iVar11 + 0x18);
      local_50._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
      fVar22 = (float)local_50 * fVar29 + (float)local_48 * fVar16 + local_50._4_4_ * fVar17;
      fVar17 = *(float *)(iVar11 + 0x20);
      fVar29 = *(float *)(iVar11 + 0x14) * fVar17;
      fVar18 = local_1c * fVar17;
      fVar17 = *(float *)(iVar11 + 0x1c) * fVar17;
      fVar16 = *(float *)(iVar11 + 8);
      local_2c = *(float *)(in_EAX + 0xe24);
      fVar17 = ((*(float *)(in_EAX + 0xe28) +
                *(float *)(in_EAX + 0xddc) * *(float *)(iVar11 + 4) +
                *(float *)(in_EAX + 0xde0) * fVar16 +
                *(float *)(in_EAX + 0xde4) * *(float *)(iVar11 + 0xc)) * fVar22 +
                (local_2c +
                *(float *)(in_EAX + 0xdcc) * *(float *)(iVar11 + 4) +
                *(float *)(in_EAX + 0xdd0) * fVar16 +
                *(float *)(in_EAX + 0xdd4) * *(float *)(iVar11 + 0xc)) * fVar21 +
               (*(float *)(in_EAX + 0xe20) +
               *(float *)(in_EAX + 0xdc0) * fVar16 +
               *(float *)(in_EAX + 0xdc4) * *(float *)(iVar11 + 0xc) +
               *(float *)(in_EAX + 0xdbc) * *(float *)(iVar11 + 4)) * fVar23) -
               (((float)local_50 * fVar29 + fVar18 * local_50._4_4_ + fVar17 * (float)local_48 +
                *(float *)(iVar10 + 0xe28)) * fVar22 +
                ((float)local_60 * fVar29 + fVar18 * local_60._4_4_ + fVar17 * (float)local_58 +
                *(float *)(iVar10 + 0xe24)) * fVar21 +
               (fVar18 * local_70._4_4_ + fVar17 * (float)local_68 + fVar29 * (float)local_70 +
               *(float *)(iVar10 + 0xe20)) * fVar23);
      if (fVar17 < 0.0) {
        local_8 = *(float *)(in_EAX + 0xddc) * *(float *)(iVar11 + 4) +
                  *(float *)(in_EAX + 0xde0) * *(float *)(iVar11 + 8) +
                  *(float *)(in_EAX + 0xde4) * *(float *)(iVar11 + 0xc);
        local_7c = *(float *)(in_EAX + 0xe24);
        fVar28 = (*(float *)(in_EAX + 0xe20) +
                 *(float *)(in_EAX + 0xdc0) * *(float *)(iVar11 + 8) +
                 *(float *)(in_EAX + 0xdc4) * *(float *)(iVar11 + 0xc) +
                 *(float *)(iVar11 + 4) * *(float *)(in_EAX + 0xdbc)) - *(float *)(in_EAX + 0xe20);
        fVar30 = (*(float *)(in_EAX + 0xe28) + local_8) - *(float *)(in_EAX + 0xe28);
        fVar16 = (local_7c +
                 *(float *)(in_EAX + 0xdcc) * *(float *)(iVar11 + 4) +
                 *(float *)(in_EAX + 0xdd0) * *(float *)(iVar11 + 8) +
                 *(float *)(in_EAX + 0xdd4) * *(float *)(iVar11 + 0xc)) - *(float *)(in_EAX + 0xe24)
        ;
        local_90 = fVar17 * _DAT_0078c87c;
        fVar29 = fVar21 * local_90;
        fVar18 = fVar22 * local_90;
        *(float *)(in_EAX + 0xf58) = fVar29 + *(float *)(in_EAX + 0xf58);
        local_90 = local_90 * fVar23;
        *(float *)(in_EAX + 0xf5c) = fVar18 + *(float *)(in_EAX + 0xf5c);
        *(float *)(in_EAX + 0xf54) = local_90 + *(float *)(in_EAX + 0xf54);
        local_40 = fVar18 * fVar16 - fVar29 * fVar30;
        fVar29 = fVar29 * fVar28 - fVar16 * local_90;
        fVar16 = local_40;
        if (*(int *)(*(int *)(in_EAX + 0xffc) + 8) == 2) {
          fVar16 = local_40 * DAT_0078f290;
          fVar29 = fVar29 * DAT_0078f290;
        }
        fVar17 = fVar17 * DAT_007954a8;
        *(float *)(in_EAX + 0xf6c) = fVar29 + *(float *)(in_EAX + 0xf6c);
        local_d0 = fVar17 * fVar23 + local_d0;
        local_cc = fVar21 * fVar17 + local_cc;
        local_c8 = fVar22 * fVar17 + local_c8;
        *(float *)(in_EAX + 0xf64) = fVar16 + *(float *)(in_EAX + 0xf64);
        *(float *)(in_EAX + 0xf68) =
             (fVar30 * local_90 - fVar18 * fVar28) + *(float *)(in_EAX + 0xf68);
        *(int *)(in_EAX + 0xf74) = *(int *)(in_EAX + 0xf74) + 1;
      }
      uVar12 = uVar12 + 1;
      iVar13 = iVar13 + 0x24;
      local_70 = uVar7;
      local_60 = uVar8;
      local_50 = uVar9;
    } while (uVar12 < (uint)((*(int *)(in_EAX + 0xfd0) - *(int *)(in_EAX + 0xfcc)) / 0x24));
  }
  iVar13 = (*(int *)(in_EAX + 0xfd0) - *(int *)(in_EAX + 0xfcc)) / 0x24 +
           (*(int *)(in_EAX + 0xfc0) - *(int *)(in_EAX + 0xfbc)) / 0x34;
  if (iVar13 != 0) {
    fVar17 = (float)iVar13;
    if (iVar13 < 0) {
      fVar17 = fVar17 + 4.2949673e+09;
    }
    fVar17 = 1.0 / fVar17;
    *(float *)(in_EAX + 0xe24) = local_cc * fVar17 + *(float *)(in_EAX + 0xe24);
    *(float *)(in_EAX + 0xe28) = local_c8 * fVar17 + *(float *)(in_EAX + 0xe28);
    *(float *)(in_EAX + 0xe20) = fVar17 * local_d0 + *(float *)(in_EAX + 0xe20);
    fVar17 = *(float *)(in_EAX + 0xe58);
    fVar16 = *(float *)(in_EAX + 0xe54);
    fVar29 = *(float *)(in_EAX + 0xe50);
    fVar15 = FUN_0040d196(fVar17 * fVar17 + fVar16 * fVar16 + fVar29 * fVar29);
    local_88 = (float)fVar15;
    fVar22 = -0.05;
    fVar21 = 1.0 / (local_88 + 1.1920929e-07);
    fVar18 = -0.0 - local_88;
    if ((fVar18 < -0.05) || (fVar22 = 0.05, 0.05 < fVar18)) {
      fVar18 = fVar22;
    }
    local_88 = fVar18 * param_1 + local_88;
    local_90 = local_88 * fVar21 * fVar29;
    local_8c = fVar16 * fVar21 * local_88;
    local_88 = fVar17 * fVar21 * local_88;
    FUN_0065f4a0(&local_90);
    *(undefined4 *)(in_EAX + 0xf44) = 0;
    *(undefined4 *)(in_EAX + 0xf40) = 0;
    if ((*(int *)(in_EAX + 0xf48) == 0) && (*(int *)(in_EAX + 0xfb8) == 0)) {
      piVar14 = (int *)0x1;
    }
    else {
      piVar14 = (int *)0x0;
    }
    FUN_00659d50(piVar14);
  }
  FUN_00657800();
  return;
}

