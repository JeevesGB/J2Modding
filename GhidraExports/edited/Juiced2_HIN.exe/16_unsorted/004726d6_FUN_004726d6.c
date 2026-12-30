// FUN_004726d6 at 004726d6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004726d6(void *this,float param_1)

{
  char cVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  int extraout_ECX_09;
  int extraout_ECX_10;
  int extraout_ECX_11;
  int extraout_ECX_12;
  int extraout_ECX_13;
  int extraout_ECX_14;
  int extraout_ECX_15;
  int extraout_ECX_16;
  int extraout_ECX_17;
  int extraout_ECX_18;
  int extraout_ECX_19;
  int extraout_ECX_20;
  int extraout_ECX_21;
  int extraout_ECX_22;
  int extraout_ECX_23;
  int extraout_ECX_24;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  bool bVar8;
  bool bVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  ulonglong uVar22;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  uint local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar2 = param_1;
  if (*(int *)((int)param_1 + 0x270) == 0) {
    return;
  }
  piVar3 = FUN_00414bc8((int)this);
  if (*piVar3 == 0) {
    return;
  }
  iVar5 = extraout_ECX;
  if (((*(int *)(*(int *)((int)param_1 + 0x270) + 0x1d4) != 0) &&
      (iVar4 = FUN_0047472f(extraout_ECX), iVar5 = extraout_ECX_00, iVar4 == 0)) &&
     (*(int *)((int)param_1 + 0x374) != 0)) {
    *(undefined4 *)((int)param_1 + 0x35c) = 0;
  }
  piVar3 = FUN_00414bc8(iVar5);
  FUN_004582c2(*piVar3);
  FUN_00418660();
  if (*(int *)((int)param_1 + 0x35c) == 0) {
    *(undefined4 *)((int)param_1 + 0x37c) = local_ec;
    *(undefined4 *)((int)param_1 + 0x380) = local_e8;
    *(undefined4 *)((int)param_1 + 900) = local_e4;
    *(undefined4 *)((int)param_1 + 0x338) = 0;
    *(undefined4 *)((int)param_1 + 0x36c) = 0x3f800000;
    *(undefined4 *)((int)param_1 + 0x378) = 0;
  }
  *(undefined4 *)((int)param_1 + 0x370) = 0;
  *(undefined4 *)((int)param_1 + 0x35c) = 0;
  if (*(int *)(*(int *)((int)param_1 + 0x270) + 0x140) != 0) {
    return;
  }
  iVar5 = *(int *)((int)param_1 + 0x18);
  iVar5 = (uint)(*(uint *)(iVar5 + 0xc4) < *(uint *)(iVar5 + 200)) * 0x30 + iVar5 + 100;
  local_a0 = *(float *)(iVar5 + 8);
  local_98 = *(float *)(iVar5 + 0x28);
  iVar5 = *(int *)((int)param_1 + 0x1a8);
  fVar12 = *(float *)(iVar5 + 0xf4c);
  iVar4 = *(int *)(iVar5 + 0x1004);
  local_b0 = *(float *)(iVar5 + 0xe60);
  local_ac = *(float *)(iVar5 + 0xe64);
  local_a8 = *(float *)(iVar5 + 0xe68);
  local_6c = fVar12 * DAT_0078bd18;
  local_14 = *(float *)(*(int *)((int)param_1 + 0x270) + 0x2c0);
  local_20 = local_14 * DAT_0078bd18;
  fVar15 = DAT_0078bd18;
  if (iVar4 != 0) {
    FUN_0056f0c0();
  }
  local_18 = *(float *)(iVar4 + 0x194);
  FUN_0056f0d0();
  if (*(int *)((int)param_1 + 0x310) == 0) {
    if (fVar12 < DAT_0078bd18) {
      return;
    }
    bVar9 = DAT_00773390 * 0.29502 == fVar12;
    bVar8 = DAT_00773390 * 0.29502 < fVar12;
LAB_00472956:
    if (!bVar8 && !bVar9) {
      return;
    }
  }
  else {
    iVar5 = 0;
    FUN_0048bd88();
    if ((fVar12 < ((1.0 - fVar15) * DAT_0078f2a4 + 5.0) * 0.447) ||
       ((fVar15 < 0.1 &&
        (*(float *)(extraout_ECX_01 + 0xc0) <= 0.2 && *(float *)(extraout_ECX_01 + 0xc0) != 0.2))))
    {
      iVar5 = 1;
    }
    if (local_18 != (float)iVar5) {
      iVar4 = *(int *)(*(int *)((int)param_1 + 0x1a8) + 0x1004);
      if (iVar4 != 0) {
        FUN_0056f0c0();
      }
      *(int *)(iVar4 + 0x194) = iVar5;
      FUN_0056f0d0();
    }
    if (local_20 < 5.0) {
      return;
    }
    if (local_18 != 0.0) {
      bVar9 = DAT_00773390 == local_20;
      bVar8 = DAT_00773390 < local_20;
      goto LAB_00472956;
    }
  }
  local_90 = (uint)(*(int *)((int)param_1 + 0x310) != 0);
  FUN_0040e148((int)param_1);
  local_c = DAT_00773384 * local_14 * 100.0;
  if (local_c <= DAT_00773388 * 100.0) {
    local_c = DAT_00773388 * 100.0;
  }
  if (*(int *)(*(int *)((int)param_1 + 0x270) + 0x1d4) != 0) {
    local_c = local_c * 0.5;
  }
  FUN_00414bc8(extraout_ECX_02);
  fVar15 = local_c;
  FUN_00491963();
  local_14 = *(float *)(*(int *)((int)param_1 + 0x270) + 0x234);
  local_18 = fVar15;
  piVar3 = FUN_00414bc8(extraout_ECX_03);
  pfVar6 = (float *)FUN_00418e26(*piVar3);
  local_7c = *pfVar6 * local_14;
  local_78 = local_14 * pfVar6[1];
  local_74 = local_14 * pfVar6[2];
  piVar3 = FUN_00414bc8(extraout_ECX_04);
  pfVar6 = (float *)FUN_00418d12(*piVar3);
  local_30 = *pfVar6 + local_7c;
  local_2c = pfVar6[1] + local_78;
  local_28 = pfVar6[2] + local_74;
  local_44 = local_30 - local_8c;
  local_40 = local_2c - local_88;
  local_3c = local_28 - local_84;
  FUN_0040d1d7(&local_14);
  fVar11 = local_44 * local_b0 + local_3c * local_a8 + local_40 * local_ac;
  fVar15 = DAT_007750c8;
  if (local_90 == 0) {
    fVar15 = 0.05;
  }
  local_c = DAT_0078badc;
  if (((0.0 < fVar11) && (fVar14 = (local_14 * 0.01) / fVar11, DAT_0078badc <= fVar14)) &&
     (local_c = fVar14, fVar15 < fVar14)) {
    local_c = fVar15;
  }
  if (fVar11 <= 0.0) {
    local_60 = 0.0;
    local_64 = 0.0;
    local_68 = 0.0;
    pfVar6 = &local_68;
  }
  else {
    pfVar6 = &local_b0;
  }
  fVar15 = *pfVar6;
  fVar11 = pfVar6[1];
  fVar14 = pfVar6[2];
  local_7c = fVar15;
  local_78 = fVar11;
  local_74 = fVar14;
  if (44.7 < fVar12) {
    FUN_00418660();
    fVar15 = local_7c * 44.7;
    fVar11 = local_78 * 44.7;
    fVar14 = local_74 * 44.7;
  }
  local_c0 = fVar15 * 100.0 * local_c + local_8c;
  local_bc = fVar11 * 100.0 * local_c + local_88;
  local_b8 = fVar14 * 100.0 * local_c + local_84;
  *(float *)((int)param_1 + 0x33c) = local_c0;
  *(float *)((int)param_1 + 0x340) = local_bc;
  *(float *)((int)param_1 + 0x344) = local_b8;
  *(float *)((int)param_1 + 0x350) = local_2c;
  *(float *)((int)param_1 + 0x34c) = local_30;
  *(float *)((int)param_1 + 0x354) = local_28;
  pfVar6 = (float *)FUN_0040d1d7(&local_1c);
  fVar12 = *pfVar6;
  fVar15 = pfVar6[2];
  if (pfVar6[2] < -1.0) {
    fVar15 = -1.0;
  }
  if (1.0 < fVar15) {
    fVar15 = 1.0;
  }
  dVar13 = (double)fVar15;
  FUN_006d40eb();
  param_1 = (float)dVar13;
  if (fVar12 < 0.0) {
    param_1 = -0.0 - param_1;
  }
  if (*(int *)((int)fVar2 + 0x310) == 0) {
    local_58 = 0.08726647;
    local_10 = 0.61086524;
    local_14 = 0.0;
  }
  else {
    local_58 = DAT_007750ac * 0.017453292;
    local_10 = DAT_007750b0 * 0.017453292;
    local_14 = DAT_007750b4 * 0.017453292;
  }
  fVar12 = local_c0 - local_8c;
  fVar15 = local_bc - local_88;
  local_34 = local_b8 - local_84;
  local_30 = fVar12;
  local_2c = fVar15;
  local_28 = local_34;
  FUN_00414bc8(extraout_ECX_05);
  fVar11 = local_30 * local_44 + local_28 * local_3c + local_2c * local_40;
  FUN_00491963();
  local_18 = fVar11;
  piVar3 = FUN_00414bc8(extraout_ECX_06);
  FUN_00418e26(*piVar3);
  piVar3 = FUN_00414bc8(extraout_ECX_07);
  FUN_00418d12(*piVar3);
  FUN_00414bc8(extraout_ECX_08);
  pfVar6 = (float *)FUN_00418cf7(&local_54);
  local_30 = local_c0 - *pfVar6;
  local_2c = local_bc - pfVar6[1];
  local_28 = local_b8 - pfVar6[2];
  piVar3 = FUN_00414bc8(extraout_ECX_09);
  FUN_00418e26(*piVar3);
  fVar11 = local_60 * local_28 + local_64 * local_2c + local_68 * local_30;
  fVar14 = 1.0;
  local_c4 = (*(float *)((int)fVar2 + 0x36c) - 1.0) * 2.0;
  if (((_DAT_007deb9c & 1) == 0) &&
     (_DAT_007deb9c = _DAT_007deb9c | 1, DAT_007deb98 = DAT_00769864, local_90 != 0)) {
    DAT_007deb98 = *(float *)((int)fVar2 + 0x368);
  }
  fVar18 = *(float *)(*(int *)((int)fVar2 + 0x270) + 0xb8);
  fVar19 = 0.0;
  local_c = (ABS(fVar11) - DAT_007d4760) / (DAT_007deb98 - DAT_007d4760);
  if (((0.0 < fVar18) && (0.0 < fVar11)) || ((fVar18 < 0.0 && (fVar11 < 0.0)))) {
    local_c = 0.0;
  }
  if (0.0 <= local_c) {
    if (1.0 < local_c) {
      local_c = 1.0;
    }
  }
  else {
    local_c = 0.0;
  }
  local_18 = fVar11;
  FUN_00472661();
  fVar18 = param_1;
  if (extraout_EDX != 0) {
    if (fVar19 <= param_1) {
      fVar18 = fVar19;
      if (fVar19 < param_1) {
        fVar18 = fVar14;
      }
    }
    else {
      fVar18 = -1.0;
    }
  }
  FUN_00472697();
  local_c = ABS(fVar11);
  fVar16 = (local_c - DAT_0078b798) * 0.0022222223;
  fVar17 = fVar19;
  if ((fVar19 <= fVar16) && (fVar17 = fVar16, fVar14 < fVar16)) {
    fVar17 = fVar14;
  }
  FUN_00472661();
  local_c = ABS(fVar18);
  fVar16 = (local_c - local_58) / (local_10 - local_58);
  local_58 = fVar19;
  if ((fVar19 <= fVar16) && (local_58 = fVar16, fVar14 < fVar16)) {
    local_58 = fVar14;
  }
  local_58 = local_58 * fVar17;
  if (fVar19 <= fVar18) {
    fVar17 = fVar19;
    if (fVar19 < fVar18) {
      fVar17 = fVar14;
    }
  }
  else {
    fVar17 = -1.0;
  }
  fVar16 = *(float *)(extraout_ECX_10 + 0xbc);
  fVar21 = -1.0;
  if (fVar19 <= fVar16) {
    fVar20 = fVar19;
    if (fVar19 < fVar16) {
      fVar20 = fVar14;
    }
  }
  else {
    fVar20 = -1.0;
  }
  if (fVar17 == fVar20) {
    if (fVar19 <= fVar11) {
      fVar17 = fVar19;
      if (fVar19 < fVar11) {
        fVar17 = fVar14;
      }
    }
    else {
      fVar17 = -1.0;
    }
    if (fVar19 <= fVar16) {
      fVar11 = fVar19;
      if (fVar19 < fVar16) {
        fVar11 = fVar14;
      }
    }
    else {
      fVar11 = -1.0;
    }
    if (fVar17 == fVar11) goto LAB_0047311d;
    fVar11 = local_58 * 0.05;
  }
  else {
LAB_0047311d:
    fVar11 = -0.05;
  }
  fVar17 = fVar11 * *(float *)((int)fVar2 + 0x2c8) * 35.0 + *(float *)((int)fVar2 + 0x360);
  *(float *)((int)fVar2 + 0x360) = fVar17;
  fVar11 = fVar19;
  if ((fVar19 <= fVar17) && (fVar11 = fVar17, fVar14 < fVar17)) {
    fVar11 = fVar14;
  }
  *(float *)((int)fVar2 + 0x360) = fVar11;
  fVar11 = local_14;
  FUN_00472697();
  FUN_00472661();
  fVar16 = (local_20 - 10.0) * 0.1;
  fVar17 = fVar19;
  if ((fVar19 <= fVar16) && (fVar17 = fVar16, fVar14 < fVar16)) {
    fVar17 = fVar14;
  }
  param_1 = fVar18 * fVar17;
  FUN_00472697();
  fVar17 = param_1;
  FUN_00472661();
  fVar16 = (local_20 - DAT_00773480) * 0.125;
  fVar11 = fVar11 + local_10;
  fVar18 = fVar19;
  if ((fVar19 <= fVar16) && (fVar18 = fVar16, fVar14 < fVar16)) {
    fVar18 = fVar14;
  }
  local_10 = ABS(fVar17);
  if ((fVar11 - DAT_0078b7a0) * fVar18 + DAT_0078b7a0 < local_10) {
    if ((fVar19 <= fVar17) && (fVar21 = fVar19, fVar19 < fVar17)) {
      fVar21 = fVar14;
    }
    FUN_00472697();
    param_1 = fVar21;
  }
  fVar11 = *(float *)(*(int *)(*(int *)((int)fVar2 + 0x214) + 0x1b0) + 0x178);
  fVar17 = (local_20 - DAT_007d4764) / (20.0 - DAT_007d4764);
  fVar18 = *(float *)(*(int *)(*(int *)((int)fVar2 + 0x214) + 0x1b4) + 0x178);
  if (fVar11 <= fVar18) {
    fVar11 = fVar18;
  }
  fVar11 = (fVar11 - 0.2) * 3.3333333;
  if (fVar17 <= fVar11) {
    fVar17 = fVar11;
  }
  local_c = fVar19;
  if ((fVar19 <= fVar17) && (local_c = fVar17, fVar14 < fVar17)) {
    local_c = fVar14;
  }
  local_14 = local_c;
  fVar10 = FUN_0040d196(local_34 * local_34 + fVar15 * fVar15 + fVar12 * fVar12);
  local_34 = (float)fVar10;
  fVar12 = 0.0;
  fVar11 = 0.7;
  fVar14 = 0.3;
  fVar15 = 1.0;
  if ((0.0 < local_1c) && (1.0 < local_34 / local_1c)) {
    fVar18 = 1.0 - (local_34 / local_1c - 1.0);
    if (0.0 <= fVar18) {
      if (1.0 < fVar18) {
        fVar18 = 1.0;
      }
    }
    else {
      fVar18 = 0.0;
    }
    local_14 = (fVar18 * 0.3 + 0.7) * local_c;
  }
  FUN_00472661();
  fVar18 = param_1 * *(float *)(extraout_ECX_11 + 0x238) * local_14;
  FUN_00472697();
  iVar5 = extraout_ECX_12;
  param_1 = fVar18;
  if ((*(int *)((int)fVar2 + 0x310) == 0) &&
     (*(float *)(extraout_ECX_12 + 200) <= fVar12 && fVar12 != *(float *)(extraout_ECX_12 + 200))) {
    FUN_00472661();
    fVar17 = (local_20 - DAT_0078f2a4) * 0.06666667;
    fVar19 = fVar12;
    if ((fVar12 <= fVar17) && (fVar19 = fVar17, fVar15 < fVar17)) {
      fVar19 = fVar15;
    }
    local_10 = ABS(*(float *)(extraout_ECX_13 + 0x2b8) * 0.01);
    fVar17 = (local_10 - 2.5) * 0.6666667;
    if (((fVar12 < *(float *)(extraout_ECX_13 + 0xb8)) && (fVar12 < local_18)) ||
       ((*(float *)(extraout_ECX_13 + 0xb8) < fVar12 && (local_18 < fVar12)))) {
      fVar17 = fVar12;
    }
    fVar16 = fVar12;
    if ((fVar12 <= fVar17) && (fVar16 = fVar17, fVar15 < fVar17)) {
      fVar16 = fVar15;
    }
    param_1 = ((fVar15 - (fVar15 - fVar19) * *(float *)(extraout_ECX_13 + 0xc0) * fVar16) * fVar11 +
              fVar14) * fVar18;
    local_1c = fVar18;
    FUN_00472697();
    iVar5 = extraout_ECX_14;
  }
  if (*(int *)(iVar5 + 0x1d4) == 0) {
LAB_00473627:
    *(undefined4 *)((int)fVar2 + 0x374) = 0;
  }
  else {
    iVar5 = FUN_0047472f(iVar5);
    if (iVar5 == 0) {
      fVar15 = 1.0;
      fVar12 = 0.0;
      goto LAB_00473627;
    }
    local_10 = *(float *)((int)fVar2 + 0x270);
    iVar5 = *(int *)((int)local_10 + 0x24);
    iVar4 = extraout_ECX_15;
    if (iVar5 != 0) {
      FUN_0056f0c0();
      iVar4 = extraout_ECX_16;
    }
    FUN_00487278(iVar4);
    uVar22 = FUN_00497773();
    cVar1 = *(char *)((int)uVar22 + *(int *)(iVar5 + 0x1c));
    if (cVar1 != -0x80) {
      local_34 = (float)(int)cVar1 * 0.007874016 * 1.5707964;
    }
    local_14 = (float)(uint)(cVar1 != -0x80);
    FUN_0056f0d0();
    if (local_14 == 0.0) {
      fVar12 = 0.0;
    }
    else {
      piVar3 = FUN_00414bc8(extraout_ECX_17);
      local_1c = *(float *)(*(int *)(*piVar3 + 0x14) + 8);
      piVar3 = FUN_00414bc8(extraout_ECX_18);
      FUN_0045834f((undefined4 *)(*piVar3 + 8),local_1c,0);
      FUN_0040d234(local_34);
      fVar12 = local_4c;
      if (local_4c < -1.0) {
        fVar12 = -1.0;
      }
      if (1.0 < fVar12) {
        fVar12 = 1.0;
      }
      dVar13 = (double)fVar12;
      FUN_006d40eb();
      fVar12 = 0.0;
      fVar15 = (float)dVar13;
      if (local_54 < 0.0) {
        fVar15 = -0.0 - fVar15;
      }
      FUN_00472661();
      param_1 = fVar15 * 0.7;
      FUN_00472697();
    }
    fVar15 = 1.0;
    local_90 = 1;
    *(undefined4 *)((int)fVar2 + 0x374) = 1;
  }
  FUN_00472661();
  fVar11 = DAT_0078b7a8;
  if (*(int *)((int)fVar2 + 0x374) != 0) {
    fVar11 = 0.12;
  }
  if (fVar12 <= param_1) {
    fVar14 = fVar12;
    if (fVar12 < param_1) {
      fVar14 = fVar15;
    }
  }
  else {
    fVar14 = -1.0;
  }
  fVar18 = *(float *)((int)fVar2 + 0x338);
  if (fVar12 <= fVar18) {
    fVar19 = fVar12;
    if (fVar12 < fVar18) {
      fVar19 = fVar15;
    }
  }
  else {
    fVar19 = -1.0;
  }
  if (fVar14 == fVar19) {
    if (ABS(param_1 - fVar18) - *(float *)((int)fVar2 + 0x378) <= fVar12) {
      fVar14 = *(float *)((int)fVar2 + 0x36c) -
               (*(float *)((int)fVar2 + 0x36c) - fVar15) * *(float *)((int)fVar2 + 0x2c8);
    }
    else {
      fVar14 = (*(float *)((int)fVar2 + 0x36c) - fVar15) * *(float *)((int)fVar2 + 0x2c8) +
               *(float *)((int)fVar2 + 0x36c);
      *(float *)((int)fVar2 + 0x36c) = fVar14;
      if (1.5 <= fVar14) {
        fVar14 = 1.5;
      }
    }
    *(float *)((int)fVar2 + 0x378) = ABS(param_1 - fVar18);
  }
  else {
    fVar14 = 1.5;
    *(float *)((int)fVar2 + 0x378) = fVar12;
  }
  *(float *)((int)fVar2 + 0x36c) = fVar14;
  fVar11 = (param_1 - *(float *)((int)fVar2 + 0x338)) * *(float *)((int)fVar2 + 0x36c) * fVar11 *
           *(float *)((int)fVar2 + 0x2c8) * 35.0 + *(float *)((int)fVar2 + 0x338);
  *(float *)((int)fVar2 + 0x338) = fVar11;
  local_34 = param_1;
  local_1c = fVar11;
  FUN_00472697();
  local_68 = fVar12;
  local_64 = fVar12;
  local_60 = fVar15;
  pfVar6 = (float *)FUN_0040d234(fVar11);
  fVar12 = *pfVar6;
  fVar15 = pfVar6[1];
  fVar11 = pfVar6[2];
  FUN_00418660();
  *(float *)((int)fVar2 + 0x37c) = fVar12;
  *(float *)((int)fVar2 + 0x380) = fVar15;
  *(float *)((int)fVar2 + 900) = fVar11;
  if (fVar11 < -1.0) {
    fVar11 = -1.0;
  }
  if (1.0 < fVar11) {
    fVar11 = 1.0;
  }
  dVar13 = (double)fVar11;
  FUN_006d40eb();
  param_1 = (float)dVar13;
  if (fVar12 < 0.0) {
    param_1 = -0.0 - param_1;
  }
  fVar12 = local_98;
  if (local_98 < -1.0) {
    fVar12 = -1.0;
  }
  if (1.0 < fVar12) {
    fVar12 = 1.0;
  }
  dVar13 = (double)fVar12;
  FUN_006d40eb();
  fVar11 = (float)dVar13;
  fVar12 = 0.0;
  fVar15 = 0.0;
  if (local_a0 < 0.0) {
    fVar11 = -0.0 - fVar11;
  }
  fVar11 = fVar11 - param_1;
  if (fVar11 <= 3.1415927) {
    if (fVar11 < -3.1415927) {
      fVar11 = fVar11 + 6.2831855;
    }
  }
  else {
    fVar11 = fVar11 - 6.2831855;
  }
  iVar5 = *(int *)((int)fVar2 + 0x1a8);
  local_68 = *(float *)(iVar5 + 0xe90);
  local_9c = *(float *)(iVar5 + 0xe94);
  local_60 = *(float *)(iVar5 + 0xe98);
  fVar14 = local_9c * 0.05 + fVar11;
  if (((0.0 < local_9c) && (0.0 < fVar14)) || ((local_9c < 0.0 && (fVar14 < 0.0)))) {
    fVar14 = (ABS(fVar14) - DAT_007d4768) / (DAT_0078b7a0 - DAT_007d4768);
    fVar11 = fVar12;
    if ((0.0 <= fVar14) && (fVar11 = fVar14, 1.0 < fVar14)) {
      fVar11 = 1.0;
    }
    fVar14 = fVar11 * fVar11 * 0.2792527 + _DAT_0078b7ac;
    fVar11 = fVar11 * fVar11 * ABS(local_9c) * 0.2;
    if (fVar14 <= fVar11) {
      fVar14 = fVar11;
    }
    if (0.0 <= local_9c) {
      if (0.0 < local_9c) {
        fVar15 = 1.0;
      }
    }
    else {
      fVar15 = -1.0;
    }
    fVar15 = -0.0 - fVar14 * fVar15;
  }
  else {
    fVar18 = ABS(fVar11) * 1.5278875;
    fVar14 = fVar12;
    if ((0.0 <= fVar18) && (fVar14 = fVar18, 1.0 < fVar18)) {
      fVar14 = 1.0;
    }
    local_10 = ABS(local_9c);
    fVar14 = fVar14 * fVar14 * 0.13962635 + DAT_0078b7b0;
    if ((1.1920929e-07 < local_10) && (0.05 < ABS(fVar11) / local_10)) {
      fVar15 = ABS(fVar11) * 20.0 - local_10;
      if (fVar15 < fVar14) {
        fVar14 = fVar15;
      }
      if (0.0 <= local_9c) {
        if (local_9c <= 0.0) {
          fVar15 = 0.0;
        }
        else {
          fVar15 = 1.0;
        }
      }
      else {
        fVar15 = -1.0;
      }
      fVar15 = fVar14 * fVar15;
    }
  }
  fVar14 = ABS(fVar15 * local_c) * 33.333336;
  fVar11 = fVar12;
  if ((0.0 <= fVar14) && (fVar11 = fVar14, 1.0 < fVar14)) {
    fVar11 = 1.0;
  }
  fVar11 = (fVar11 * 0.8 + 0.2) * 0.19999999 + *(float *)((int)fVar2 + 0x364) * 0.8;
  *(float *)((int)fVar2 + 0x364) = fVar11;
  if (0.0 < *(float *)((int)fVar2 + 0x2a4)) {
    fVar12 = DAT_007d476c;
  }
  local_98 = 1.0 - fVar12 * *(float *)((int)fVar2 + 0x2c8);
  local_a0 = local_98 * local_68;
  local_98 = local_60 * local_98;
  local_9c = local_9c + fVar11 * fVar15 * local_c * *(float *)((int)fVar2 + 0x2c8) * 35.0;
  FUN_0065f940();
  iVar5 = *(int *)((int)fVar2 + 0x374);
  fVar12 = 0.0;
  fVar15 = 0.0;
  if (iVar5 == 0) {
    fVar12 = *(float *)(*(int *)((int)fVar2 + 0x270) + 0xd0);
    if (0.0 <= fVar12) {
      fVar11 = fVar15;
      if (0.0 < fVar12) {
        fVar11 = 1.0;
      }
    }
    else {
      fVar11 = -1.0;
    }
    fVar12 = (ABS(fVar12) - DAT_007750c0) / (DAT_007750c4 - DAT_007750c0);
    if (-1.0 <= fVar12) {
      if (1.0 < fVar12) {
        fVar12 = 1.0;
      }
    }
    else {
      fVar12 = -1.0;
    }
    fVar12 = -0.0 - fVar11 * fVar12 * DAT_00773394;
  }
  if (iVar5 == 0) {
    fVar12 = (fVar12 - *(float *)((int)fVar2 + 0x368)) * (local_c4 + 1.0) * 0.5 *
             *(float *)((int)fVar2 + 0x2c8) + *(float *)((int)fVar2 + 0x368);
  }
  *(float *)((int)fVar2 + 0x368) = fVar12;
  iVar4 = extraout_ECX_19;
  if (((local_90 == 0) || (*(int *)((int)fVar2 + 0x20c) < 3)) ||
     (0.0 < *(float *)((int)fVar2 + 0x38c))) goto LAB_00474660;
  if (0.0 <= local_34) {
    fVar12 = fVar15;
    if (0.0 < local_34) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = -1.0;
  }
  iVar4 = *(int *)((int)fVar2 + 0x270);
  fVar11 = *(float *)(iVar4 + 0xbc);
  if (0.0 <= fVar11) {
    fVar14 = fVar15;
    if (0.0 < fVar11) {
      fVar14 = 1.0;
    }
  }
  else {
    fVar14 = -1.0;
  }
  if (fVar12 != fVar14) goto LAB_00474660;
  if (iVar5 == 0) {
    if (0.0 <= local_18) {
      fVar12 = fVar15;
      if (0.0 < local_18) {
        fVar12 = 1.0;
      }
    }
    else {
      fVar12 = -1.0;
    }
    if (0.0 <= fVar11) {
      if (fVar11 <= 0.0) {
        fVar11 = 0.0;
      }
      else {
        fVar11 = 1.0;
      }
    }
    else {
      fVar11 = -1.0;
    }
    if (fVar12 == fVar11) goto LAB_00474660;
  }
  iVar5 = *(int *)((int)fVar2 + 0x1a8);
  local_4c = -0.0 - local_44;
  local_64 = *(float *)(iVar5 + 0xe64);
  local_60 = *(float *)(iVar5 + 0xe68);
  local_68 = *(float *)(iVar5 + 0xe60);
  fVar12 = local_3c * local_68 + local_4c * local_60 + local_64 * 0.0;
  if (ABS(fVar12) < 0.4) {
    fVar12 = 0.0;
  }
  fVar11 = *(float *)((int)fVar2 + 0x368) -
           (fVar12 * _DAT_0078b7b8 * 100.0 + *(float *)(iVar4 + 0x2b8));
  fVar12 = DAT_0078bad0;
  if ((DAT_0078bad0 <= fVar11) && (fVar12 = 1000.0, fVar11 <= 1000.0)) {
    fVar12 = fVar11;
  }
  fVar11 = (local_6c - 60.0) * 0.05;
  local_c = fVar12 * 10.0 * 0.01;
  fVar12 = fVar15;
  if ((0.0 <= fVar11) && (fVar12 = fVar11, 1.0 < fVar11)) {
    fVar12 = 1.0;
  }
  fVar12 = ((1.0 - fVar12) * 40.0 + fVar12 * _DAT_0078b7bc) * 0.1;
  if (fVar12 < ABS(local_c)) {
    if (0.0 <= local_c) {
      if (0.0 < local_c) {
        fVar15 = 1.0;
      }
    }
    else {
      fVar15 = -1.0;
    }
    local_c = fVar12 * fVar15;
  }
  local_c = local_c * *(float *)((int)fVar2 + 0x2c8);
  FUN_0040e148((int)fVar2);
  local_bc = local_9c - 100.0;
  local_b0 = local_a0;
  local_c0 = local_a0;
  local_30 = local_a0;
  fVar12 = 0.0;
  local_ac = local_9c + 100.0;
  local_a8 = local_98;
  local_b8 = local_98;
  local_28 = local_98;
  if (0.0 <= local_c) {
    fVar15 = fVar12;
    if (0.0 < local_c) {
      fVar15 = 1.0;
    }
  }
  else {
    fVar15 = -1.0;
  }
  local_54 = local_3c * fVar15 * 100.0 + local_a0;
  local_50 = fVar15 * 0.0 * 100.0 + local_ac;
  if (0.0 <= local_c) {
    if (0.0 < local_c) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = -1.0;
  }
  local_44 = local_3c * fVar12 * 100.0 + local_a0;
  local_40 = fVar12 * 0.0 * 100.0 + local_bc;
  local_3c = local_4c * fVar12 * 100.0 + local_98;
  local_9c = local_ac;
  local_4c = local_4c * fVar15 * 100.0 + local_98;
  local_2c = local_bc;
  iVar7 = FUN_006292f0(&local_30,&local_a0,&local_8c,2,(undefined4 *)0x0);
  iVar4 = extraout_ECX_20;
  iVar5 = extraout_EDX_00;
  if ((iVar7 == 0) ||
     (iVar7 = FUN_006292f0(&local_44,&local_54,&local_7c,2,(undefined4 *)0x0),
     iVar4 = extraout_ECX_21, iVar5 = extraout_EDX_01, iVar7 == 0)) goto LAB_00474660;
  fVar12 = 0.0;
  local_78 = local_78 + 5.0;
  if (0.0 <= local_c) {
    if (0.0 < local_c) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = -1.0;
  }
  local_50 = local_78 - local_88;
  local_4c = local_74 - local_84;
  local_54 = local_7c - local_8c;
  pfVar6 = (float *)FUN_00418660();
  iVar5 = *(int *)((int)fVar2 + 0x270);
  local_44 = local_c * *pfVar6 * fVar12;
  local_3c = local_c * pfVar6[2] * fVar12;
  local_40 = local_c * pfVar6[1] * fVar12;
  fVar15 = *(float *)(iVar5 + 0x28c) * 100.0;
  fVar12 = *(float *)(iVar5 + 0x288) * 100.0;
  fVar11 = *(float *)(iVar5 + 0x290) * 100.0;
  local_98 = fVar11 + local_a8;
  local_a0 = fVar12 + local_b0;
  local_b0 = fVar12 + local_c0;
  local_9c = fVar15 + local_ac;
  local_ac = fVar15 + local_bc;
  local_a8 = fVar11 + local_b8;
  local_30 = local_44;
  local_2c = local_40;
  local_28 = local_3c;
  iVar5 = FUN_006292f0(&local_b0,&local_a0,&local_7c,2,(undefined4 *)0x0);
  if (iVar5 != 0) {
    local_54 = local_7c - local_8c;
    local_50 = (local_78 + 5.0) - local_88;
    local_4c = local_74 - local_84;
    pfVar6 = (float *)FUN_00418660();
    fVar11 = (local_6c - 40.0) * 0.05;
    fVar15 = ABS(local_c) * 2.0;
    fVar12 = 0.0;
    if ((0.0 <= fVar11) && (fVar12 = fVar11, 1.0 < fVar11)) {
      fVar12 = 1.0;
    }
    fVar12 = 1.0 - fVar12;
    local_44 = fVar15 * fVar12 * *pfVar6 + local_30;
    local_40 = fVar15 * fVar12 * pfVar6[1] + local_2c;
    local_3c = fVar15 * fVar12 * pfVar6[2] + local_28;
  }
  local_54 = *(float *)((int)fVar2 + 0x34c) - local_8c;
  local_50 = *(float *)((int)fVar2 + 0x350) - local_88;
  local_4c = *(float *)((int)fVar2 + 0x354) - local_84;
  pfVar6 = (float *)FUN_00418660();
  local_30 = *pfVar6;
  local_2c = pfVar6[1];
  local_28 = pfVar6[2];
  if (*(int *)((int)fVar2 + 0x374) == 0) {
LAB_00474384:
    fVar12 = 0.0;
    fVar15 = ABS(*(float *)(*(int *)((int)fVar2 + 0x270) + 0xbc));
    if ((0.0 <= fVar15) && (fVar12 = fVar15, 1.0 < fVar15)) {
      fVar12 = 1.0;
    }
    local_14 = (DAT_007750bc - DAT_007750b8) * (1.0 - fVar12) + DAT_007750b8;
  }
  else {
    local_10 = *(float *)((int)fVar2 + 0x270);
    iVar5 = *(int *)((int)local_10 + 0x24);
    iVar4 = extraout_ECX_22;
    if (iVar5 != 0) {
      FUN_0056f0c0();
      iVar4 = extraout_ECX_23;
    }
    FUN_00487278(iVar4);
    uVar22 = FUN_00497773();
    fVar12 = (float)*(byte *)((int)uVar22 + *(int *)(iVar5 + 0x34));
    FUN_0056f0d0();
    if ((255.0 <= fVar12) || (local_14 = fVar12 * DAT_0078bd18, local_14 == -1.0))
    goto LAB_00474384;
  }
  fVar12 = *(float *)(*(int *)((int)fVar2 + 0x270) + 0x230);
  param_1 = local_14;
  if (fVar12 < 0.5) {
    if (0.0 <= fVar12) {
      param_1 = local_20 - (1.0 - fVar12) * 2.0;
    }
    else {
      param_1 = fVar12 * 10.0 + local_20;
    }
    if (param_1 <= 0.0) {
      param_1 = 0.0;
    }
  }
  local_6c = 0.0;
  iVar5 = FUN_004fd2dd(&local_c4);
  fVar12 = local_6c;
  if (iVar5 != 0) {
    if (local_c4 < 1.5) {
      fVar12 = DAT_0078f2a4;
      if (((local_c4 < 1.1) && (fVar12 = local_6c, local_c4 < 1.0)) &&
         (fVar12 = DAT_0078b7c0, 0.5 <= local_c4)) {
        fVar12 = DAT_0078b768;
      }
    }
    else {
      fVar12 = 40.0;
    }
  }
  fVar15 = DAT_007750b8 * DAT_0078b7c4;
  if (DAT_007750b8 * DAT_0078b7c4 <= DAT_0078f2a4) {
    fVar15 = DAT_0078f2a4;
  }
  fVar11 = fVar12 + local_14;
  if (fVar12 + local_14 <= fVar15) {
    fVar11 = fVar15;
  }
  fVar14 = fVar12 + param_1;
  if (fVar12 + param_1 <= fVar15) {
    fVar14 = fVar15;
  }
  fVar12 = local_3c;
  fVar15 = local_44;
  fVar18 = local_40;
  if (fVar11 <= fVar14) {
    fVar11 = fVar11 - 10.0;
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    fVar18 = 0.0;
    if (((fVar11 < fVar14) &&
        (fVar12 = (local_20 - fVar11) / (fVar14 - fVar11), fVar18 = 0.0, 0.0 <= fVar12)) &&
       (fVar18 = fVar12, 1.0 < fVar12)) {
      fVar18 = 1.0;
    }
    fVar19 = 2.0;
    fVar18 = 1.0 - fVar18;
    fVar11 = fVar14 - local_20;
    if (2.0 <= fVar14 - local_20) {
      fVar11 = 2.0;
    }
    fVar11 = fVar11 * 0.447;
    FUN_0048bd88();
    fVar14 = *(float *)((int)fVar2 + 0x2c8);
    fVar12 = fVar11 * fVar18 * local_28 * fVar19 * fVar14 * 35.0 + local_3c;
    fVar15 = fVar11 * fVar18 * fVar19 * local_30 * fVar14 * 35.0 + local_44;
    fVar18 = fVar11 * fVar18 * local_2c * fVar19 * fVar14 * 35.0 + local_40;
  }
  local_54 = fVar15 + local_68;
  local_50 = fVar18 + local_64;
  local_4c = fVar12 + local_60;
  FUN_0065f650();
  *(undefined4 *)((int)fVar2 + 0x370) = 1;
  iVar4 = extraout_ECX_24;
  iVar5 = extraout_EDX_02;
LAB_00474660:
  iVar7 = *(int *)((int)fVar2 + 0x1a8);
  dVar13 = (double)*(float *)(iVar7 + 0xe80);
  FUN_006d357a(iVar4,iVar5);
  fVar11 = (float)dVar13;
  fVar12 = -0.8;
  fVar15 = -0.8;
  if ((-0.8 <= fVar11) && (fVar12 = 0.8, fVar11 <= 0.8)) {
    fVar12 = fVar11;
  }
  FUN_0048bd88();
  fVar12 = ((1.0 - fVar15) * *(float *)(iVar7 + 0x10a0) + fVar12 * fVar15) * 0.2 +
           *(float *)((int)fVar2 + 0x31c) * 0.8;
  *(float *)((int)fVar2 + 0x31c) = fVar12;
  *(float *)(*(int *)(*(int *)((int)fVar2 + 0x214) + 0x1a8) + 0x118) = fVar12;
  *(undefined4 *)(*(int *)(*(int *)((int)fVar2 + 0x214) + 0x1ac) + 0x118) =
       *(undefined4 *)((int)fVar2 + 0x31c);
  *(undefined4 *)((int)fVar2 + 0x35c) = 1;
  return;
}

