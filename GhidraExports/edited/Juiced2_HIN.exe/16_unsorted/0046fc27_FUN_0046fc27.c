// FUN_0046fc27 at 0046fc27

void FUN_0046fc27(float param_1,float param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  bool bVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_74 [15];
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  float local_8;
  
  fVar5 = param_1;
  if (*(int *)((int)param_1 + 0xc0) == 0) {
    return;
  }
  if (param_2 <= DAT_0078a070) {
    param_2 = DAT_0078a070;
  }
  pfVar7 = (float *)((int)param_1 + 0xd0);
  local_1c = *pfVar7;
  local_18 = *(float *)((int)param_1 + 0xd4);
  local_14 = *(float *)((int)param_1 + 0xd8);
  FUN_00401148(pfVar7);
  *(float *)((int)param_1 + 0x100) = *pfVar7 - local_1c;
  *(float *)((int)param_1 + 0x104) = *(float *)((int)param_1 + 0xd4) - local_18;
  *(float *)((int)param_1 + 0x108) = *(float *)((int)param_1 + 0xd8) - local_14;
  fVar12 = (float10)FUN_00418629();
  iVar8 = *(int *)((int)param_1 + 0x20c);
  *(float *)((int)param_1 + 0x114) = (float)(fVar12 / (float10)param_2);
  fVar12 = FUN_00457d88(extraout_ECX,-3.1415927,
                        (-0.0 - *(float *)(iVar8 + 0x14) * param_2) +
                        *(float *)((int)param_1 + 0x11c),3.1415927);
  *(float *)((int)param_1 + 0x11c) = (float)fVar12;
  fVar15 = *(float *)(iVar8 + 0x14);
  if (((DAT_0078bad4 < fVar15) && (*(int *)((int)param_1 + 0x140) == 0)) || (DAT_007a0994 != 0)) {
    iVar8 = *(int *)((int)param_1 + 0xc0);
    if (*(int *)(iVar8 + 0x1dc) == 0) {
      FUN_00479f52(*(void **)(iVar8 + 0x214),1);
      *(undefined4 *)((int)param_1 + 0x140) = 1;
    }
    else {
      iVar8 = *(int *)(*(int *)(iVar8 + 0x1a8) + 0x1004);
      if (iVar8 != 0) {
        FUN_0056f0c0();
      }
      iVar6 = FUN_0064cf90(*(int *)((int)param_1 + 0xcc));
      if (iVar8 != 0) {
        FUN_0056f0d0();
      }
      if (iVar6 != 0) {
        FUN_00479f52(*(void **)(*(int *)((int)param_1 + 0xc0) + 0x214),1);
        *(undefined4 *)((int)param_1 + 0x140) = 1;
      }
    }
  }
  else if ((fVar15 < DAT_0078bad4) && (*(int *)((int)param_1 + 0x140) != 0)) {
    FUN_00479f52(*(void **)(*(int *)((int)param_1 + 0xc0) + 0x214),0);
    *(int *)((int)param_1 + 0x140) = 0;
  }
  if (*(int *)(*(int *)((int)param_1 + 0xc0) + 0x1dc) != 0) {
    iVar8 = *(int *)(*(int *)(*(int *)((int)param_1 + 0xc0) + 0x1a8) + 0x1004);
    if (iVar8 != 0) {
      FUN_0056f0c0();
    }
    iVar6 = FUN_0064cf90(*(int *)((int)param_1 + 0xcc));
    if (iVar8 != 0) {
      FUN_0056f0d0();
    }
    if (iVar6 == 0) {
      *(undefined4 *)((int)param_1 + 0x11c) = 0;
    }
  }
  fVar16 = param_2 * DAT_0078b798;
  fVar15 = -0.0 - fVar16;
  fVar13 = (*(float *)(*(int *)((int)param_1 + 0x20c) + 0xb0) * 100.0 +
           *(float *)((int)param_1 + 0x110)) - *(float *)((int)param_1 + 0x17c);
  if ((fVar15 <= fVar13) && (fVar15 = fVar13, fVar16 < fVar13)) {
    fVar15 = fVar16;
  }
  iVar8 = *(int *)((int)param_1 + 0xc0);
  fVar16 = param_2 * 4.0;
  *(float *)((int)param_1 + 0x17c) = *(float *)((int)param_1 + 0x17c) + fVar15;
  fVar13 = *(float *)(*(int *)(iVar8 + 0x1a8) + 0x10a0) *
           *(float *)(*(int *)(*(int *)((int)param_1 + 0x20c) + 8) + 0x14) -
           *(float *)((int)param_1 + 0x118);
  fVar15 = -0.0 - fVar16;
  if ((fVar15 <= fVar13) && (fVar15 = fVar13, fVar16 < fVar13)) {
    fVar15 = fVar16;
  }
  fVar15 = fVar15 + *(float *)((int)param_1 + 0x118);
  *(float *)((int)param_1 + 0x118) = fVar15;
  if (*(int *)((int)param_1 + 0xcc) == 1) {
    *(float *)(*(int *)(iVar8 + 0x214) + 0x9ac) = fVar15;
  }
  fVar12 = (float10)FUN_006d2ada(iVar8);
  fVar12 = FUN_0040101d((float)fVar12);
  local_8 = (float)fVar12;
  fVar12 = (float10)FUN_006d2ada(extraout_ECX_00);
  fVar12 = FUN_0040100c((float)fVar12);
  if (0.0 <= (float)(fVar12 * (float10)local_8)) {
    fVar15 = *(float *)(*(int *)((int)param_1 + 0xc0) + 0x1f0) * (float)(fVar12 * (float10)local_8)
             * 0.05;
  }
  else {
    fVar15 = 0.0;
  }
  if (*(int *)((int)param_1 + 0x144) == 0) {
    fVar15 = 0.0;
  }
  local_74[3] = 0.0;
  local_74[4] = 0.0;
  local_74[6] = 0.0;
  local_74[8] = 0.0;
  local_74[10] = 0.0;
  local_74[0xb] = 0.0;
  local_74[5] = (float)*(undefined4 *)((int)param_1 + 0xe0);
  local_74[9] = *(float *)((int)param_1 + 0xe4) + *(float *)((int)param_1 + 0x17c) + fVar15;
  local_74[2] = 1.0;
  local_74[7] = 1.0;
  local_74[0xc] = 1.0;
  local_74[0xd] = (float)*(undefined4 *)((int)param_1 + 0xe8);
  pfVar7 = local_74 + 2;
  pfVar10 = (float *)(*(int *)((int)param_1 + 4) + 0x2c);
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar10 = pfVar10 + 1;
  }
  iVar8 = 0;
  if (*(int *)((int)param_1 + 0x120) == 0) {
    FUN_005b7010(-0.0 - *(float *)((int)param_1 + 0x118),0);
    FUN_005b71c0(*(float *)((int)param_1 + 0x11c),0);
    local_74[2] = 1.0;
    local_74[7] = 1.0;
    local_74[0xc] = 1.0;
    local_74[3] = 0.0;
    local_74[4] = 0.0;
    local_74[5] = 0.0;
    local_74[6] = 0.0;
    local_74[8] = 0.0;
    local_74[9] = 0.0;
    local_74[10] = 0.0;
    local_74[0xb] = 0.0;
    local_74[0xd] = 0.0;
    local_2c = *(float *)((int)param_1 + 0x1c4);
    local_28 = 0.0;
    local_24 = 0.0;
    if (*(int *)((int)param_1 + 0x1c) == 0) goto LAB_00470202;
    pfVar7 = local_74 + 2;
    pfVar10 = (float *)(*(int *)((int)param_1 + 0x1c) + 0x2c);
    for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar10 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar10 = pfVar10 + 1;
    }
    FUN_0049cb53(*(int *)((int)param_1 + 0x1c));
    fVar15 = *(float *)((int)param_1 + 0x1a0) - *(float *)((int)param_1 + 0x11c);
  }
  else {
    fVar12 = FUN_00457d88(0,-3.1415927,3.1415927 - *(float *)((int)param_1 + 0x118),3.1415927);
    FUN_005b7010((float)fVar12,iVar8);
    FUN_005b71c0(-0.0 - *(float *)((int)param_1 + 0x11c),0);
    local_74[2] = 1.0;
    local_74[7] = 1.0;
    local_74[0xc] = 1.0;
    local_74[3] = 0.0;
    local_74[4] = 0.0;
    local_74[5] = 0.0;
    local_74[6] = 0.0;
    local_74[8] = 0.0;
    local_74[9] = 0.0;
    local_74[10] = 0.0;
    local_74[0xb] = 0.0;
    local_74[0xd] = 0.0;
    local_2c = *(float *)((int)param_1 + 0x1c4);
    local_28 = 0.0;
    local_24 = 0.0;
    if (*(int *)((int)param_1 + 0x1c) == 0) goto LAB_00470202;
    pfVar7 = local_74 + 2;
    pfVar10 = (float *)(*(int *)((int)param_1 + 0x1c) + 0x2c);
    for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar10 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar10 = pfVar10 + 1;
    }
    FUN_0049cb53(*(int *)((int)param_1 + 0x1c));
    fVar15 = *(float *)((int)param_1 + 0x1a0) + *(float *)((int)param_1 + 0x11c);
  }
  FUN_005b71c0(fVar15,0);
  FUN_005b7010(*(float *)((int)param_1 + 0x19c),0);
LAB_00470202:
  if (*(int *)((int)param_1 + 0x14) != 0) {
    pfVar7 = local_74 + 2;
    pfVar10 = (float *)(*(int *)((int)param_1 + 0x14) + 0x2c);
    for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar10 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar10 = pfVar10 + 1;
    }
    FUN_0049cb53(*(int *)((int)param_1 + 0x14));
    FUN_005b7010(*(float *)((int)param_1 + 0x19c),0);
  }
  bVar11 = DAT_007a098c == 0;
  iVar8 = *(int *)((int)param_1 + 4);
  fVar15 = *(float *)((int)param_1 + 0x124);
  pfVar7 = (float *)(iVar8 + 0x2c);
  pfVar10 = local_74 + 2;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar10 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_74[2] = fVar15 * local_74[2];
  local_74[3] = fVar15 * local_74[3];
  local_74[4] = fVar15 * local_74[4];
  fVar15 = *(float *)((int)param_1 + 0x128);
  local_74[6] = fVar15 * local_74[6];
  local_74[7] = fVar15 * local_74[7];
  local_74[8] = fVar15 * local_74[8];
  fVar15 = *(float *)((int)param_1 + 300);
  local_74[10] = fVar15 * local_74[10];
  local_74[0xb] = fVar15 * local_74[0xb];
  local_74[0xc] = fVar15 * local_74[0xc];
  pfVar7 = local_74 + 2;
  pfVar10 = (float *)(iVar8 + 0x2c);
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar10 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar10 = pfVar10 + 1;
  }
  FUN_0046fae3((uint)bVar11);
  if (*(int *)((int)param_1 + 0x184) != *(int *)((int)param_1 + 0x180)) {
    *(undefined4 *)((int)param_1 + 0x210) = 1;
  }
  *(int *)((int)param_1 + 0x180) = *(int *)((int)param_1 + 0x184);
  iVar8 = *(int *)((int)param_1 + 0x20c);
  if ((*(float *)(iVar8 + 0xb0) <= 0.0) || (*(float *)(iVar8 + 0x4c) < 0.5)) {
    *(undefined4 *)((int)param_1 + 0x144) = 0;
    *(undefined4 *)((int)param_1 + 0x170) = 0;
    *(undefined4 *)((int)param_1 + 0x174) = 0;
    *(undefined4 *)((int)param_1 + 0x178) = 0;
    piVar1 = (int *)(*(int *)((int)param_1 + 0xc0) + 0x20c);
    *piVar1 = *piVar1 + -1;
  }
  else {
    puVar3 = *(uint **)(iVar8 + 0x38);
    if (puVar3 != (uint *)0x0) {
      uVar9 = *puVar3;
      if (0xd < uVar9) {
        uVar9 = 0;
      }
      *(undefined4 *)((int)param_1 + 0x144) = 1;
      *(uint *)((int)param_1 + 0x184) = uVar9;
      *(undefined4 *)((int)param_1 + 0x158) = *(undefined4 *)((int)param_1 + 0x148);
      *(undefined4 *)((int)param_1 + 0x15c) = *(undefined4 *)((int)param_1 + 0x14c);
      *(undefined4 *)((int)param_1 + 0x160) = *(undefined4 *)((int)param_1 + 0x150);
      iVar8 = *(int *)((int)param_1 + 0x20c);
      fVar15 = *(float *)(iVar8 + 0x6c);
      fVar13 = *(float *)(iVar8 + 0x70);
      *(float *)((int)param_1 + 0x148) = *(float *)(iVar8 + 0x68) * 100.0;
      *(float *)((int)param_1 + 0x14c) = fVar15 * 100.0;
      *(float *)((int)param_1 + 0x150) = fVar13 * 100.0;
      *(undefined4 *)((int)param_1 + 0x168) = *(undefined4 *)((int)param_1 + 0x134);
      *(undefined4 *)((int)param_1 + 0x134) = *(undefined4 *)(*(int *)((int)param_1 + 0x20c) + 0xb0)
      ;
      fVar12 = (float10)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x20c) + 0x34) + 4))();
      *(float *)((int)param_1 + 0x16c) = (float)fVar12;
      if (-50.0 < (float)puVar3[5]) {
        *(float *)((int)param_1 + 0x14c) = *(float *)((int)param_1 + 0x14c) - (float)puVar3[5];
      }
      fVar15 = DAT_00796814;
      iVar8 = *(int *)((int)param_1 + 0xc0);
      if (uVar9 == 0) {
        *(undefined4 *)(iVar8 + 0x264) = 0;
      }
      else {
        param_1 = *(float *)(iVar8 + 0x1f0) * param_2 * 0.2;
        if (0.0 <= param_1) {
          if (1.0 < param_1) {
            param_1 = 1.0;
          }
        }
        else {
          param_1 = 0.0;
        }
        *(float *)(iVar8 + 600) = param_1;
        local_74[1] = (float)DAT_0078b78c;
        local_74[0] = 0.0;
        local_74[2] = -5.0;
        local_74[3] = 0.0;
        local_74[4] = fVar15;
        local_74[5] = -5.0;
        local_74[6] = 0.0;
        local_74[7] = 0.0;
        local_74[8] = 0.0;
        local_74[9] = 0.0;
        local_74[10] = 0.0;
        local_74[0xb] = 0.0;
        local_74[0xc] = 0.0;
        local_74[0xd] = 0.0;
        if (local_74[uVar9] < 0.0) {
          pfVar7 = (float *)(*(int *)((int)fVar5 + 0xc0) + 0x264);
          fVar15 = *pfVar7;
          if (local_74[uVar9] < fVar15) {
            *pfVar7 = fVar15 - 0.1;
          }
        }
        iVar8 = *(int *)((int)fVar5 + 0xc0);
        fVar15 = *(float *)(iVar8 + 0x264);
        if (*(int *)((int)fVar5 + 0x1b0) != 0) {
          fVar15 = fVar15 * 0.3;
        }
        local_24 = *(float *)(iVar8 + 0x1f0);
        local_2c = *(float *)(iVar8 + 0x1e0) * fVar15 * local_24;
        local_28 = *(float *)(iVar8 + 0x1e4) * fVar15 * local_24;
        local_24 = *(float *)(iVar8 + 0x1e8) * fVar15 * local_24;
        local_1c = local_2c;
        local_18 = local_28;
        local_14 = local_24;
        fVar12 = FUN_0040d723();
        if (fVar12 < (float10)param_1) {
          *(undefined4 *)(*(int *)((int)fVar5 + 0xc0) + 0x260) = 1;
          fVar12 = FUN_0040d723();
          local_74[0xe] = (float)((fVar12 - (float10)0.5) * (float10)DAT_007733b4);
          fVar12 = FUN_0040d723();
          local_38 = (float)(fVar12 * (float10)1000.0);
          fVar12 = FUN_0040d723();
          local_1c = local_74[0xe] + local_2c;
          local_18 = local_38 + local_28;
          local_14 = (float)((fVar12 - (float10)0.5) * (float10)DAT_007733b4 + (float10)local_24);
        }
        iVar8 = *(int *)((int)fVar5 + 0x20c);
        fVar15 = *(float *)(iVar8 + 0x6c);
        fVar13 = *(float *)(iVar8 + 0x70);
        fVar16 = *(float *)(iVar8 + 0x68);
        iVar8 = *(int *)(*(int *)((int)fVar5 + 0xc0) + 0x1a8);
        *(float *)(iVar8 + 0xee4) = local_18 + *(float *)(iVar8 + 0xee4);
        *(float *)(iVar8 + 0xee8) = local_14 + *(float *)(iVar8 + 0xee8);
        *(float *)(iVar8 + 0xee0) = *(float *)(iVar8 + 0xee0) + local_1c;
        iVar8 = *(int *)(*(int *)((int)fVar5 + 0xc0) + 0x1a8);
        *(float *)(iVar8 + 0xef0) =
             (fVar15 * local_14 - fVar13 * local_18) * -0.002 + *(float *)(iVar8 + 0xef0);
        *(float *)(iVar8 + 0xef4) =
             (fVar13 * local_1c - local_14 * fVar16) * 0.0002 + *(float *)(iVar8 + 0xef4);
        *(float *)(iVar8 + 0xef8) =
             (local_18 * fVar16 - fVar15 * local_1c) * -0.002 + *(float *)(iVar8 + 0xef8);
      }
    }
    fVar12 = (float10)FUN_00418629();
    fVar15 = (float)fVar12;
    local_c = *(float *)(*(int *)((int)fVar5 + 0x20c) + 200);
    fVar12 = FUN_0040d196(fVar15);
    local_8 = (float)fVar12;
    iVar8 = *(int *)((int)fVar5 + 0x20c);
    local_34 = 1.0 / local_8;
    local_74[0xe] = *(float *)(iVar8 + 0x170) * local_34;
    local_38 = *(float *)(iVar8 + 0x174) * local_34;
    local_34 = *(float *)(iVar8 + 0x178) * local_34;
    FUN_00418629();
    iVar8 = *(int *)((int)fVar5 + 0x20c);
    local_34 = 1.0 / fVar15;
    local_74[0xe] = *(float *)(iVar8 + 0x170) * local_34;
    local_38 = *(float *)(iVar8 + 0x174) * local_34;
    local_34 = *(float *)(iVar8 + 0x178) * local_34;
    local_2c = local_74[0xe];
    fVar12 = (float10)FUN_00418629();
    fVar13 = (float)(fVar12 * (float10)40.0);
    if (fVar13 < 20.0) {
      fVar13 = 0.0;
    }
    fVar16 = 0.0;
    if (4.0 < fVar15) {
      fVar16 = ABS(local_2c);
      if (0.0 <= fVar16) {
        if (1.0 < fVar16) {
          fVar16 = 1.0;
        }
      }
      else {
        fVar16 = 0.0;
      }
    }
    pfVar7 = (float *)(*(int *)((int)fVar5 + 0xc0) + 0x1fc);
    *(float *)((int)fVar5 + 0x178) = fVar16;
    *pfVar7 = fVar16 + *pfVar7;
    pfVar7 = (float *)(*(int *)((int)fVar5 + 0xc0) + 0x208);
    if (*pfVar7 <= fVar16 && fVar16 != *pfVar7) {
      *pfVar7 = fVar16;
    }
    fVar13 = (10.0 / ((fVar15 - 8.0) * (fVar15 - 8.0) + 10.0)) * (fVar13 - 4.0) * local_c * 5e-05;
    if (0.0 <= fVar13) {
      if (1.0 < fVar13) {
        fVar13 = 1.0;
      }
    }
    else {
      fVar13 = 0.0;
    }
    if (fVar15 < 0.15) {
      fVar13 = 0.0;
    }
    *(float *)((int)fVar5 + 0x170) = fVar13 * 0.5 + *(float *)((int)fVar5 + 0x170) * 0.5;
    pfVar7 = (float *)(*(int *)((int)fVar5 + 0xc0) + 500);
    *pfVar7 = fVar13 + *pfVar7;
    pfVar7 = (float *)(*(int *)((int)fVar5 + 0xc0) + 0x200);
    if (*pfVar7 <= fVar13 && fVar13 != *pfVar7) {
      *pfVar7 = fVar13;
    }
    fVar15 = (*(float *)(*(int *)((int)fVar5 + 0x20c) + 0x16c) - DAT_007a0f88) * DAT_007954bc;
    if (0.0 <= fVar15) {
      if (1.0 < fVar15) {
        fVar15 = 1.0;
      }
    }
    else {
      fVar15 = 0.0;
    }
    *(float *)((int)fVar5 + 0x174) = fVar15 * 0.1 + *(float *)((int)fVar5 + 0x174) * DAT_0078baf0;
    pfVar7 = (float *)(*(int *)((int)fVar5 + 0xc0) + 0x1f8);
    *pfVar7 = fVar15 + *pfVar7;
    pfVar7 = (float *)(*(int *)((int)fVar5 + 0xc0) + 0x204);
    if (*pfVar7 <= fVar15 && fVar15 != *pfVar7) {
      *pfVar7 = fVar15;
    }
  }
  puVar4 = *(undefined4 **)((int)fVar5 + 0x84);
  *puVar4 = *(undefined4 *)((int)fVar5 + 0x1b8);
  puVar4[5] = 2;
  puVar4 = *(undefined4 **)((int)fVar5 + 0xac);
  *puVar4 = *(undefined4 *)((int)fVar5 + 0x1b8);
  puVar4[5] = 2;
  pfVar7 = *(float **)((int)fVar5 + 0x88);
  *pfVar7 = *(float *)((int)fVar5 + 0x1bc) - *(float *)((int)fVar5 + 0x1b8);
  pfVar7[5] = 2.8026e-45;
  pfVar7 = *(float **)((int)fVar5 + 0xb0);
  *pfVar7 = *(float *)((int)fVar5 + 0x1bc) - *(float *)((int)fVar5 + 0x1b8);
  pfVar7[5] = 2.8026e-45;
  puVar4 = *(undefined4 **)((int)fVar5 + 0x80);
  uVar2 = *(undefined4 *)((int)fVar5 + 0x1c8);
  puVar4[5] = 2;
  *puVar4 = uVar2;
  puVar4 = *(undefined4 **)((int)fVar5 + 0xa8);
  uVar2 = *(undefined4 *)((int)fVar5 + 0x1c8);
  puVar4[5] = 2;
  *puVar4 = uVar2;
  puVar4 = *(undefined4 **)((int)fVar5 + 0x94);
  uVar2 = *(undefined4 *)((int)fVar5 + 0x1cc);
  puVar4[5] = 2;
  *puVar4 = uVar2;
  puVar4 = *(undefined4 **)((int)fVar5 + 0xbc);
  uVar2 = *(undefined4 *)((int)fVar5 + 0x1cc);
  puVar4[5] = 2;
  *puVar4 = uVar2;
  fVar15 = *(float *)((int)fVar5 + 0x1d8);
  pfVar7 = *(float **)((int)fVar5 + 0x8c);
  fVar13 = *(float *)((int)fVar5 + 0x1d4);
  fVar14 = ((*(float *)((int)fVar5 + 0x1ac) * 3.3333333) /
           (*(float *)((int)fVar5 + 0x1c0) * *(float *)((int)fVar5 + 0x1c0))) * 900.0;
  *pfVar7 = *(float *)((int)fVar5 + 0x1d0) * fVar14;
  pfVar7[1] = fVar13 * fVar14;
  pfVar7[2] = fVar15 * fVar14;
  pfVar7[5] = 4.2039e-45;
  fVar15 = *(float *)((int)fVar5 + 0x1d0);
  fVar13 = *(float *)((int)fVar5 + 0x1d4);
  fVar16 = *(float *)((int)fVar5 + 0x1d8);
  pfVar7 = *(float **)((int)fVar5 + 0xb4);
  pfVar7[5] = 4.2039e-45;
  *pfVar7 = fVar15 * fVar14;
  pfVar7[1] = fVar13 * fVar14;
  pfVar7[2] = fVar16 * fVar14;
  fVar15 = *(float *)(*(int *)(*(int *)((int)fVar5 + 0xc0) + 0x1a8) + 0x1088);
  if (fVar15 != 0.0) {
    fVar15 = ABS(*(float *)(*(int *)((int)fVar5 + 0x20c) + 0x14)) * fVar15 * 0.01 +
             *(float *)((int)fVar5 + 0x1a4);
    *(float *)((int)fVar5 + 0x1a4) = fVar15;
    if (0.0 <= fVar15) {
      if (4.0 < fVar15) {
        fVar15 = 4.0;
      }
    }
    else {
      fVar15 = 0.0;
    }
    *(float *)((int)fVar5 + 0x1a4) = fVar15;
  }
  pfVar7 = *(float **)((int)fVar5 + 0x6c);
  fVar15 = (1.0 - param_2 * 2.0) * *(float *)((int)fVar5 + 0x1a4);
  *(float *)((int)fVar5 + 0x1a4) = fVar15;
  if (pfVar7 != (float *)0x0) {
    *pfVar7 = fVar15;
    pfVar7[5] = 2.8026e-45;
  }
  puVar4 = *(undefined4 **)((int)fVar5 + 0x68);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)((int)fVar5 + 0x1a4);
    puVar4[5] = 2;
    *puVar4 = uVar2;
  }
  puVar4 = *(undefined4 **)((int)fVar5 + 0x7c);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)((int)fVar5 + 0x1a8);
    puVar4[5] = 2;
    *puVar4 = uVar2;
  }
  puVar4 = *(undefined4 **)((int)fVar5 + 0xa4);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)((int)fVar5 + 0x1a8);
    puVar4[5] = 2;
    *puVar4 = uVar2;
  }
  pfVar7 = *(float **)((int)fVar5 + 0x60);
  if (pfVar7 != (float *)0x0) {
    *pfVar7 = 1.0 / *(float *)((int)fVar5 + 0x128) - 1.0;
    pfVar7[5] = 2.8026e-45;
  }
  puVar4 = *(undefined4 **)((int)fVar5 + 100);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)((int)fVar5 + 0x138);
    puVar4[5] = 2;
    *puVar4 = uVar2;
  }
  return;
}

