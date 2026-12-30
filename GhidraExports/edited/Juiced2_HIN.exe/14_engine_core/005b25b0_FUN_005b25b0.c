// FUN_005b25b0 at 005b25b0

undefined4 FUN_005b25b0(undefined4 *param_1,float *param_2,float *param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  float *pfVar9;
  float10 fVar10;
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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint local_14c;
  uint *local_128;
  uint *local_124;
  uint *local_120;
  uint *local_11c;
  
  pfVar9 = (float *)*param_1;
  if (pfVar9 == (float *)0x0) {
    return 0;
  }
  puVar2 = (uint *)pfVar9[0x1a];
  fVar14 = *pfVar9;
  fVar12 = pfVar9[1];
  fVar21 = pfVar9[2];
  fVar16 = pfVar9[4];
  fVar17 = pfVar9[5];
  fVar18 = pfVar9[6];
  puVar3 = param_1 + 0xc1;
  puVar7 = param_1 + 1;
  puVar8 = param_1 + 0x31;
  puVar4 = param_1 + 0x61;
  puVar6 = param_1 + 0x91;
  local_124 = param_1 + 0xf1;
  local_120 = param_1 + 0x121;
  local_11c = param_1 + 0x151;
  uVar1 = *puVar2;
  local_128 = puVar3;
  while (uVar1 = uVar1 & 3, uVar1 != 0) {
    fVar11 = (float)puVar2[3];
    if (uVar1 == 1) {
      if (fVar11 < *param_2 || fVar11 == *param_2) {
        puVar4 = puVar2 + 100;
        puVar6 = puVar2 + 0x94;
LAB_005b2794:
        puVar8 = puVar2 + 0x34;
LAB_005b279a:
        puVar7 = puVar2 + 4;
        puVar2 = (uint *)puVar2[2];
        fVar14 = fVar11;
      }
      else {
        puVar3 = puVar2 + 4;
        local_124 = puVar2 + 0x34;
        local_120 = puVar2 + 100;
        local_11c = puVar2 + 0x94;
        puVar2 = (uint *)puVar2[1];
        fVar16 = fVar11;
        local_128 = puVar3;
      }
    }
    else if (uVar1 == 2) {
      if (fVar11 < param_2[1] || fVar11 == param_2[1]) {
        puVar3 = puVar2 + 100;
        local_124 = puVar2 + 0x94;
        fVar12 = fVar11;
        fVar11 = fVar14;
        local_128 = puVar3;
        goto LAB_005b2794;
      }
      local_120 = puVar2 + 100;
      local_11c = puVar2 + 0x94;
      puVar4 = puVar2 + 4;
      puVar6 = puVar2 + 0x34;
      puVar2 = (uint *)puVar2[1];
      fVar17 = fVar11;
    }
    else if (uVar1 == 3) {
      if (fVar11 < param_2[2] || fVar11 == param_2[2]) {
        puVar3 = puVar2 + 100;
        local_120 = puVar2 + 0x94;
        puVar4 = puVar2 + 0x34;
        fVar21 = fVar11;
        fVar11 = fVar14;
        local_128 = puVar3;
        goto LAB_005b279a;
      }
      local_124 = puVar2 + 100;
      local_11c = puVar2 + 0x94;
      puVar8 = puVar2 + 4;
      puVar6 = puVar2 + 0x34;
      puVar2 = (uint *)puVar2[1];
      fVar18 = fVar11;
    }
    uVar1 = *puVar2;
  }
  fVar11 = 0.0;
  if (fVar18 - fVar21 == 0.0) {
    fVar21 = 0.0;
  }
  else {
    fVar21 = (param_2[2] - fVar21) / (fVar18 - fVar21);
  }
  if (fVar17 - fVar12 == 0.0) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = (param_2[1] - fVar12) / (fVar17 - fVar12);
  }
  if (fVar16 - fVar14 != 0.0) {
    fVar11 = (*param_2 - fVar14) / (fVar16 - fVar14);
  }
  local_14c = 0;
  do {
    fVar13 = (float)puVar7[local_14c * 4 + 1] +
             fVar11 * ((float)puVar3[local_14c * 4 + 1] - (float)puVar7[local_14c * 4 + 1]);
    fVar14 = (float)puVar7[local_14c * 4 + 2] +
             fVar11 * ((float)puVar3[local_14c * 4 + 2] - (float)puVar7[local_14c * 4 + 2]);
    fVar20 = (float)puVar7[local_14c * 4] +
             ((float)puVar3[local_14c * 4] - (float)puVar7[local_14c * 4]) * fVar11;
    fVar15 = (float)puVar7[local_14c * 4 + 3] +
             fVar11 * ((float)puVar3[local_14c * 4 + 3] - (float)puVar7[local_14c * 4 + 3]);
    fVar16 = (float)puVar8[local_14c * 4 + 1] +
             fVar11 * ((float)local_124[local_14c * 4 + 1] - (float)puVar8[local_14c * 4 + 1]);
    fVar24 = (float)puVar8[local_14c * 4] +
             ((float)local_124[local_14c * 4] - (float)puVar8[local_14c * 4]) * fVar11;
    fVar17 = (float)puVar8[local_14c * 4 + 2] +
             fVar11 * ((float)local_124[local_14c * 4 + 2] - (float)puVar8[local_14c * 4 + 2]);
    fVar18 = (float)puVar8[local_14c * 4 + 3] +
             fVar11 * ((float)local_124[local_14c * 4 + 3] - (float)puVar8[local_14c * 4 + 3]);
    fVar20 = (((float)puVar4[local_14c * 4] +
              ((float)local_120[local_14c * 4] - (float)puVar4[local_14c * 4]) * fVar11) - fVar20) *
             fVar12 + fVar20;
    fVar13 = fVar12 * (((float)puVar4[local_14c * 4 + 1] +
                       fVar11 * ((float)local_120[local_14c * 4 + 1] -
                                (float)puVar4[local_14c * 4 + 1])) - fVar13) + fVar13;
    fVar15 = fVar12 * (((float)puVar4[local_14c * 4 + 3] +
                       fVar11 * ((float)local_120[local_14c * 4 + 3] -
                                (float)puVar4[local_14c * 4 + 3])) - fVar15) + fVar15;
    fVar14 = fVar12 * (((float)puVar4[local_14c * 4 + 2] +
                       fVar11 * ((float)local_120[local_14c * 4 + 2] -
                                (float)puVar4[local_14c * 4 + 2])) - fVar14) + fVar14;
    fVar13 = fVar21 * ((fVar12 * (((float)puVar6[local_14c * 4 + 1] +
                                  fVar11 * ((float)local_11c[local_14c * 4 + 1] -
                                           (float)puVar6[local_14c * 4 + 1])) - fVar16) + fVar16) -
                      fVar13) + fVar13;
    fVar14 = fVar21 * ((fVar12 * (((float)puVar6[local_14c * 4 + 2] +
                                  fVar11 * ((float)local_11c[local_14c * 4 + 2] -
                                           (float)puVar6[local_14c * 4 + 2])) - fVar17) + fVar17) -
                      fVar14) + fVar14;
    fVar15 = fVar21 * ((fVar12 * (((float)puVar6[local_14c * 4 + 3] +
                                  fVar11 * ((float)local_11c[local_14c * 4 + 3] -
                                           (float)puVar6[local_14c * 4 + 3])) - fVar18) + fVar18) -
                      fVar15) + fVar15;
    fVar20 = fVar20 + fVar21 * (((((float)puVar6[local_14c * 4] +
                                  ((float)local_11c[local_14c * 4] - (float)puVar6[local_14c * 4]) *
                                  fVar11) - fVar24) * fVar12 + fVar24) - fVar20);
    if (local_14c == 0) {
      fVar16 = (float)param_1[0x1bd];
      fVar13 = fVar13 * fVar16;
      fVar14 = fVar14 * fVar16;
      fVar20 = fVar16 * fVar20;
      fVar24 = (fVar14 + fVar13 + fVar20) * 0.33333334;
      fVar17 = (float)param_1[0x1bf];
      fVar18 = (float)param_1[0x1be];
      *param_3 = (fVar20 - fVar24) * fVar17 + fVar24 + fVar18;
      param_3[1] = (fVar13 - fVar24) * fVar17 + fVar24 + fVar18;
      param_3[2] = (fVar14 - fVar24) * fVar17 + fVar24 + fVar18;
      param_3[3] = fVar15 * fVar16 + 1.0;
    }
    else {
      fVar16 = (float)param_1[0x1bd];
      fVar20 = fVar16 * fVar20;
      fVar13 = fVar13 * fVar16;
      fVar14 = fVar14 * fVar16;
      fVar18 = (fVar14 + fVar13 + fVar20) * 0.33333334;
      fVar17 = (float)param_1[0x1bf];
      param_3[local_14c * 4] = (fVar20 - fVar18) * fVar17 + fVar18;
      param_3[local_14c * 4 + 1] = (fVar13 - fVar18) * fVar17 + fVar18;
      param_3[local_14c * 4 + 2] = (fVar14 - fVar18) * fVar17 + fVar18;
      param_3[local_14c * 4 + 3] = fVar15 * fVar16;
    }
    local_14c = local_14c + 1;
  } while (local_14c < 9);
  fVar16 = (float)puVar7[0x24] + fVar11 * ((float)puVar3[0x24] - (float)puVar7[0x24]);
  fVar18 = (float)puVar7[0x26] + fVar11 * ((float)puVar3[0x26] - (float)puVar7[0x26]);
  fVar17 = (float)puVar7[0x25] + fVar11 * ((float)puVar3[0x25] - (float)puVar7[0x25]);
  fVar15 = (float)puVar8[0x24] + fVar11 * ((float)local_124[0x24] - (float)puVar8[0x24]);
  fVar14 = (float)puVar8[0x25] + fVar11 * ((float)local_124[0x25] - (float)puVar8[0x25]);
  fVar13 = (float)puVar8[0x26] + fVar11 * ((float)local_124[0x26] - (float)puVar8[0x26]);
  fVar17 = fVar12 * (((float)puVar4[0x25] + fVar11 * ((float)local_120[0x25] - (float)puVar4[0x25]))
                    - fVar17) + fVar17;
  fVar16 = fVar12 * (((float)puVar4[0x24] + fVar11 * ((float)local_120[0x24] - (float)puVar4[0x24]))
                    - fVar16) + fVar16;
  fVar18 = fVar12 * (((float)puVar4[0x26] + fVar11 * ((float)local_120[0x26] - (float)puVar4[0x26]))
                    - fVar18) + fVar18;
  fVar16 = fVar21 * ((fVar12 * (((float)puVar6[0x24] +
                                fVar11 * ((float)local_11c[0x24] - (float)puVar6[0x24])) - fVar15) +
                     fVar15) - fVar16) + fVar16;
  fVar17 = fVar21 * ((fVar12 * (((float)puVar6[0x25] +
                                fVar11 * ((float)local_11c[0x25] - (float)puVar6[0x25])) - fVar14) +
                     fVar14) - fVar17) + fVar17;
  fVar18 = fVar21 * ((fVar12 * (((float)puVar6[0x26] +
                                fVar11 * ((float)local_11c[0x26] - (float)puVar6[0x26])) - fVar13) +
                     fVar13) - fVar18) + fVar18;
  fVar10 = FUN_0040d196(fVar16 * fVar16 + fVar18 * fVar18 + fVar17 * fVar17);
  fVar14 = (float)((float10)1 / (fVar10 + (float10)1.1920929e-07));
  param_3[0x25] = fVar17 * fVar14;
  param_3[0x26] = fVar18 * fVar14;
  param_3[0x24] = fVar16 * fVar14;
  fVar15 = (float)puVar7[0x28] + fVar11 * ((float)local_128[0x28] - (float)puVar7[0x28]);
  fVar24 = (float)puVar7[0x2a] + fVar11 * ((float)local_128[0x2a] - (float)puVar7[0x2a]);
  fVar22 = (float)puVar7[0x29] + fVar11 * ((float)local_128[0x29] - (float)puVar7[0x29]);
  fVar25 = (float)puVar7[0x2b] + fVar11 * ((float)local_128[0x2b] - (float)puVar7[0x2b]);
  fVar26 = (float)puVar8[0x28] + fVar11 * ((float)local_124[0x28] - (float)puVar8[0x28]);
  fVar20 = (float)puVar8[0x2a] + fVar11 * ((float)local_124[0x2a] - (float)puVar8[0x2a]);
  fVar19 = (float)puVar8[0x2b] + fVar11 * ((float)local_124[0x2b] - (float)puVar8[0x2b]);
  fVar23 = (float)puVar8[0x29] + fVar11 * ((float)local_124[0x29] - (float)puVar8[0x29]);
  fVar14 = (float)local_11c[0x2b];
  fVar16 = (float)puVar6[0x2b];
  fVar17 = (float)puVar6[0x2b];
  fVar22 = (((float)puVar4[0x29] + fVar11 * ((float)local_120[0x29] - (float)puVar4[0x29])) - fVar22
           ) * fVar12 + fVar22;
  fVar24 = (((float)puVar4[0x2a] + fVar11 * ((float)local_120[0x2a] - (float)puVar4[0x2a])) - fVar24
           ) * fVar12 + fVar24;
  fVar25 = (((float)puVar4[0x2b] + fVar11 * ((float)local_120[0x2b] - (float)puVar4[0x2b])) - fVar25
           ) * fVar12 + fVar25;
  fVar15 = fVar12 * (((float)puVar4[0x28] + fVar11 * ((float)local_120[0x28] - (float)puVar4[0x28]))
                    - fVar15) + fVar15;
  fVar18 = (float)param_1[0x1c0];
  fVar13 = (float)param_1[0x1bd];
  fVar26 = fVar13 * (fVar21 * ((fVar12 * (((float)puVar6[0x28] +
                                          fVar11 * ((float)local_11c[0x28] - (float)puVar6[0x28])) -
                                         fVar26) + fVar26) - fVar15) + fVar15) * fVar18;
  fVar23 = fVar13 * ((((((float)puVar6[0x29] +
                        fVar11 * ((float)local_11c[0x29] - (float)puVar6[0x29])) - fVar23) * fVar12
                      + fVar23) - fVar22) * fVar21 + fVar22) * fVar18;
  fVar15 = (float)param_1[0x1bf];
  fVar24 = fVar13 * ((((((float)puVar6[0x2a] +
                        fVar11 * ((float)local_11c[0x2a] - (float)puVar6[0x2a])) - fVar20) * fVar12
                      + fVar20) - fVar24) * fVar21 + fVar24) * fVar18;
  fVar20 = (fVar26 + fVar24 + fVar23) * 0.33333334;
  param_3[0x28] = (fVar26 - fVar20) * fVar15 + fVar20;
  param_3[0x29] = (fVar23 - fVar20) * fVar15 + fVar20;
  param_3[0x2a] = (fVar24 - fVar20) * fVar15 + fVar20;
  param_3[0x2b] =
       fVar13 * (((((fVar17 + fVar11 * (fVar14 - fVar16)) - fVar19) * fVar12 + fVar19) - fVar25) *
                 fVar21 + fVar25) * fVar18;
  fVar24 = (float)puVar7[0x2c] + ((float)local_128[0x2c] - (float)puVar7[0x2c]) * fVar11;
  fVar20 = (float)puVar7[0x2d] + ((float)local_128[0x2d] - (float)puVar7[0x2d]) * fVar11;
  fVar23 = (float)puVar7[0x2e] + ((float)local_128[0x2e] - (float)puVar7[0x2e]) * fVar11;
  fVar26 = (float)puVar7[0x2f] + ((float)local_128[0x2f] - (float)puVar7[0x2f]) * fVar11;
  fVar19 = (float)puVar8[0x2d] + ((float)local_124[0x2d] - (float)puVar8[0x2d]) * fVar11;
  fVar22 = (float)puVar8[0x2e] + ((float)local_124[0x2e] - (float)puVar8[0x2e]) * fVar11;
  fVar25 = (float)puVar8[0x2f] + ((float)local_124[0x2f] - (float)puVar8[0x2f]) * fVar11;
  fVar15 = (float)puVar8[0x2c] + ((float)local_124[0x2c] - (float)puVar8[0x2c]) * fVar11;
  fVar14 = (float)local_11c[0x2f];
  fVar16 = (float)puVar6[0x2f];
  fVar17 = (float)puVar6[0x2f];
  fVar24 = (((float)puVar4[0x2c] + ((float)local_120[0x2c] - (float)puVar4[0x2c]) * fVar11) - fVar24
           ) * fVar12 + fVar24;
  fVar26 = (((float)puVar4[0x2f] + ((float)local_120[0x2f] - (float)puVar4[0x2f]) * fVar11) - fVar26
           ) * fVar12 + fVar26;
  fVar23 = (((float)puVar4[0x2e] + ((float)local_120[0x2e] - (float)puVar4[0x2e]) * fVar11) - fVar23
           ) * fVar12 + fVar23;
  fVar20 = (((float)puVar4[0x2d] + ((float)local_120[0x2d] - (float)puVar4[0x2d]) * fVar11) - fVar20
           ) * fVar12 + fVar20;
  fVar18 = (float)param_1[0x1be];
  fVar13 = (float)param_1[0x1bd];
  fVar24 = fVar13 * (fVar21 * ((fVar15 + fVar12 * (((float)puVar6[0x2c] +
                                                   ((float)local_11c[0x2c] - (float)puVar6[0x2c]) *
                                                   fVar11) - fVar15)) - fVar24) + fVar24);
  fVar23 = ((((((float)puVar6[0x2e] + ((float)local_11c[0x2e] - (float)puVar6[0x2e]) * fVar11) -
              fVar22) * fVar12 + fVar22) - fVar23) * fVar21 + fVar23) * fVar13;
  fVar19 = ((((((float)puVar6[0x2d] + ((float)local_11c[0x2d] - (float)puVar6[0x2d]) * fVar11) -
              fVar19) * fVar12 + fVar19) - fVar20) * fVar21 + fVar20) * fVar13;
  fVar20 = (fVar23 + fVar19 + fVar24) * 0.33333334;
  fVar15 = (float)param_1[0x1bf];
  param_3[0x2c] = (fVar24 - fVar20) * fVar15 + fVar20 + fVar18;
  param_3[0x2d] = (fVar19 - fVar20) * fVar15 + fVar20 + fVar18;
  param_3[0x2e] = (fVar23 - fVar20) * fVar15 + fVar20 + fVar18;
  param_3[0x2f] =
       (((((fVar17 + (fVar14 - fVar16) * fVar11) - fVar25) * fVar12 + fVar25) - fVar26) * fVar21 +
       fVar26) * fVar13 + 1.0;
  if (param_4 != 0) {
    pfVar9 = (float *)(param_1 + 0x187);
    iVar5 = 4;
    do {
      if (pfVar9[8] != 0.0) {
        fVar14 = *param_2 - pfVar9[-6];
        fVar21 = param_2[2] - pfVar9[-4];
        fVar12 = param_2[1] - pfVar9[-5];
        fVar10 = FUN_0040d196(fVar14 * fVar14 + fVar21 * fVar21 + fVar12 * fVar12);
        fVar14 = (pfVar9[-2] * fVar14 + fVar12 * pfVar9[-1] + fVar21 * *pfVar9) / (float)fVar10;
        if (pfVar9[3] <= fVar14) {
          if (fVar14 <= pfVar9[2]) {
            fVar14 = (fVar14 - pfVar9[3]) / (pfVar9[2] - pfVar9[3]);
            if (fVar14 <= 0.01) goto LAB_005b4361;
          }
          else {
            fVar14 = 1.0;
          }
          fVar15 = 1.0 / ((float)fVar10 * DAT_0078b774 + 1.0);
          fVar13 = fVar14 * pfVar9[4] * fVar15;
          fVar12 = param_3[0x24];
          fVar21 = param_3[0x25];
          fVar16 = param_3[0x26];
          fVar17 = pfVar9[-2];
          fVar18 = *pfVar9;
          fVar20 = pfVar9[5] * fVar14 * fVar15;
          fVar24 = pfVar9[6] * fVar14 * fVar15;
          fVar15 = pfVar9[7] * fVar14 * fVar15;
          fVar14 = pfVar9[-1];
          fVar10 = FUN_0040d196(fVar17 * fVar17 + fVar18 * fVar18 + fVar14 * fVar14);
          fVar11 = (float)((float10)1 / (fVar10 + (float10)1.1920929e-07));
          param_3[0x25] = fVar14 * fVar11;
          param_3[0x24] = fVar11 * fVar17;
          param_3[0x26] = fVar18 * fVar11;
          fVar19 = param_3[0x26] * *pfVar9 + param_3[0x25] * pfVar9[-1] + param_3[0x24] * pfVar9[-2]
          ;
          fVar14 = fVar11 * fVar17 * fVar12 + fVar18 * fVar11 * fVar16 + fVar14 * fVar11 * fVar21 +
                   1.0;
          if (0.0 <= fVar14) {
            if (fVar19 < 0.0) {
              fVar19 = 0.0;
              fVar14 = 1.0;
            }
          }
          else {
            fVar14 = 0.0;
            fVar19 = 1.0;
          }
          param_3[0x2b] = fVar15 * fVar19 + param_3[0x2b] * fVar14;
          param_3[0x28] = fVar19 * fVar13 + fVar14 * param_3[0x28];
          param_3[0x29] = fVar20 * fVar19 + param_3[0x29] * fVar14;
          param_3[0x2a] = fVar24 * fVar19 + param_3[0x2a] * fVar14;
          fVar14 = *pfVar9;
          param_3[5] = param_3[5] + fVar20 * fVar14 * 3.0699801;
          param_3[6] = param_3[6] + fVar24 * fVar14 * 3.0699801;
          param_3[7] = param_3[7] + fVar15 * fVar14 * 3.0699801;
          param_3[4] = param_3[4] + fVar14 * fVar13 * 3.0699801;
          fVar14 = pfVar9[-1];
          param_3[10] = param_3[10] + fVar24 * fVar14 * -3.0699801;
          param_3[9] = param_3[9] + fVar20 * fVar14 * -3.0699801;
          param_3[8] = param_3[8] + fVar14 * fVar13 * -3.0699801;
          param_3[0xb] = param_3[0xb] + fVar15 * fVar14 * -3.0699801;
          fVar14 = pfVar9[-2];
          param_3[0xc] = param_3[0xc] + fVar14 * fVar13 * 3.0699801;
          param_3[0xd] = param_3[0xd] + fVar20 * fVar14 * 3.0699801;
          param_3[0xe] = param_3[0xe] + fVar24 * fVar14 * 3.0699801;
          param_3[0xf] = param_3[0xf] + fVar15 * fVar14 * 3.0699801;
        }
      }
LAB_005b4361:
      pfVar9 = pfVar9 + 0xf;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return 1;
}

