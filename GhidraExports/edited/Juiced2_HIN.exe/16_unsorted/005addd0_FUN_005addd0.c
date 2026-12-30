// FUN_005addd0 at 005addd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005addd0(int param_1,undefined8 *param_2,float *param_3,float param_4,float param_5,
                 float param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  void *pvVar4;
  void *pvVar5;
  bool bVar6;
  uint uVar7;
  float *pfVar8;
  undefined8 *puVar9;
  float *pfVar10;
  int iVar11;
  undefined4 *puVar12;
  void *pvVar13;
  float *pfVar14;
  float *pfVar15;
  undefined4 *puVar16;
  float *pfVar17;
  float10 fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  float in_stack_fffffc84;
  float in_stack_fffffc88;
  float in_stack_fffffc8c;
  float in_stack_fffffc90;
  float in_stack_fffffc94;
  float in_stack_fffffc98;
  float in_stack_fffffc9c;
  float in_stack_fffffca0;
  float in_stack_fffffca4;
  float in_stack_fffffca8;
  float in_stack_fffffcac;
  float in_stack_fffffcb0;
  float in_stack_fffffcb4;
  float in_stack_fffffcb8;
  float in_stack_fffffcbc;
  float in_stack_fffffcc0;
  float in_stack_fffffcc4;
  float in_stack_fffffcc8;
  float in_stack_fffffccc;
  float in_stack_fffffcd0;
  float in_stack_fffffcd4;
  float in_stack_fffffcd8;
  float in_stack_fffffcdc;
  float in_stack_fffffce0;
  float in_stack_fffffce4;
  float in_stack_fffffce8;
  float in_stack_fffffcec;
  float in_stack_fffffcf0;
  float fVar23;
  float local_2ec [17];
  float local_2a8;
  undefined8 local_2a4;
  undefined8 local_29c;
  undefined8 local_294;
  undefined8 local_28c;
  undefined8 local_284;
  undefined8 local_27c;
  float local_274 [75];
  float local_148;
  float local_104 [32];
  float local_84 [33];
  
  fVar23 = 8.344814e-39;
  pfVar10 = param_3;
  _memset(param_3,0,0x40);
  pvVar13 = DAT_007698c0;
  if ((*(uint *)(param_1 + 0x158) & 2) != 0) {
    if (param_5 <= *(float *)(param_1 + 0x15c)) {
      param_5 = *(float *)(param_1 + 0x15c);
    }
    if (*(float *)(param_1 + 0x160) <= param_6) {
      param_6 = *(float *)(param_1 + 0x160);
    }
  }
  pvVar4 = *(void **)(param_1 + 0x134);
  pvVar5 = *(void **)(param_1 + 0x130);
  if ((*(uint *)(param_1 + 0x158) & 1) == 0) {
    if (pvVar5 < DAT_007698c0) {
      if (pvVar4 < DAT_007698c0) {
        uVar7 = (uint)(pvVar5 < pvVar4);
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 1;
    }
    dVar19 = (double)(*(float *)(param_1 + 0x128 + uVar7 * 4) * 0.5);
    FUN_006d2635(pvVar4);
    *param_3 = 1.0 / (float)dVar19;
    pvVar4 = *(void **)(param_1 + 0x144);
    if (*(void **)(param_1 + 0x140) < pvVar13) {
      if (pvVar4 < pvVar13) {
        uVar7 = (uint)(*(void **)(param_1 + 0x140) < pvVar4);
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 1;
    }
    dVar19 = (double)(*(float *)(param_1 + 0x138 + uVar7 * 4) * 0.5);
    FUN_006d2635(pvVar4);
    param_3[5] = 1.0 / (float)dVar19;
    fVar21 = 1.0 / (param_6 - param_5);
    param_3[10] = 1.0 - fVar21 * param_6;
    param_3[0xb] = fVar21 * param_5 * param_6;
    param_3[0xe] = 1.0;
  }
  else {
    if (pvVar5 < DAT_007698c0) {
      if (pvVar4 < DAT_007698c0) {
        uVar7 = (uint)(pvVar5 < pvVar4);
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 1;
    }
    *param_3 = 1.0 / *(float *)(param_1 + 0x128 + uVar7 * 4);
    if (*(void **)(param_1 + 0x140) < pvVar13) {
      if (*(void **)(param_1 + 0x144) < pvVar13) {
        uVar7 = (uint)(*(void **)(param_1 + 0x140) < *(void **)(param_1 + 0x144));
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 1;
    }
    param_3[5] = 1.0 / *(float *)(param_1 + 0x138 + uVar7 * 4);
    param_3[10] = 1.0 / param_6;
    param_3[0xb] = -0.0 - (1.0 / param_6) * param_5;
    param_3[0xf] = 1.0;
  }
  if ((*(byte *)(param_1 + 0x158) & 4) != 0) {
    if (*(void **)(param_1 + 0x130) < pvVar13) {
      if (*(void **)(param_1 + 0x134) < pvVar13) {
        uVar7 = (uint)(*(void **)(param_1 + 0x130) < *(void **)(param_1 + 0x134));
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 1;
    }
    *param_3 = 1.0 / *(float *)(param_1 + 0x128 + uVar7 * 4);
    if (*(void **)(param_1 + 0x140) < pvVar13) {
      if (*(void **)(param_1 + 0x144) < pvVar13) {
        uVar7 = (uint)(*(void **)(param_1 + 0x140) < *(void **)(param_1 + 0x144));
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 1;
    }
    param_3[5] = 1.0 / *(float *)(param_1 + 0x138 + uVar7 * 4);
    fVar21 = 1.0 / (param_6 - param_5);
    param_3[10] = fVar21 * -1.0;
    param_3[0xb] = fVar21 * param_6;
    local_2ec[0xf] = DAT_007954f4;
    *param_3 = *param_3 * DAT_007954f4;
    param_3[5] = param_3[5] * local_2ec[0xf];
    fVar21 = 1.0 / (param_6 - param_5);
    local_2ec[10] = fVar21 * 2.0 * local_2ec[0xf];
    local_2ec[0xb] = (-0.0 - (param_6 + param_5) * fVar21) * local_2ec[0xf];
    param_3[0xd] = 1.0;
    param_3[0xf] = local_2ec[0xf];
    local_2ec[0] = 1.0;
    local_2ec[1] = 0.0;
    local_2ec[2] = 0.0;
    local_2ec[3] = 0.0;
    local_2ec[4] = 0.0;
    local_2ec[5] = 1.0;
    local_2ec[6] = 0.0;
    local_2ec[7] = 0.0;
    local_2ec[8] = 0.0;
    local_2ec[9] = 0.0;
    local_2ec[0xc] = 0.0;
    local_2ec[0xd] = 0.0;
    local_2ec[0xe] = 0.0;
    local_274[0x20] = 1.0;
    local_274[0x21] = 0.0;
    local_274[0x22] = 0.0;
    local_274[0x23] = 0.0;
    local_274[0x24] = 0.0;
    local_274[0x25] = 1.0;
    local_274[0x26] = 0.0;
    local_274[0x27] = 0.0;
    local_274[0x28] = 0.0;
    local_274[0x29] = 0.0;
    local_274[0x2c] = 0.0;
    local_274[0x2d] = 0.0;
    local_274[0x2e] = 0.0;
    local_274[0x2f] = 1.0;
    local_274[0x2a] = 0.5;
    local_274[0x2b] = 0.5;
    pfVar8 = (float *)FUN_005ad9d0(local_2ec,local_274 + 0x20,local_104);
    pfVar15 = local_274 + 0x40;
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pfVar15 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar15 = pfVar15 + 1;
    }
    local_148 = local_148 + 1.0;
    local_274[0] = 1.0;
    local_274[1] = 0.0;
    local_274[2] = 0.0;
    local_274[3] = 0.0;
    local_274[4] = 0.0;
    local_274[6] = 0.0;
    local_274[7] = 0.0;
    local_274[8] = 0.0;
    local_274[9] = 0.0;
    local_274[0xc] = 0.0;
    local_274[0xd] = 0.0;
    local_274[0xe] = 0.0;
    local_274[5] = 1.0;
    local_274[0xf] = 1.0;
    local_274[10] = -1.0;
    local_274[0xb] = 1.0;
    uVar22 = FUN_005ad9d0(local_274 + 0x40,local_274,local_84);
    iVar11 = 0x10;
    bVar6 = _DAT_0076b3e0 != 0.0;
    while( true ) {
      pvVar13 = DAT_007698c0;
      puVar16 = (undefined4 *)((ulonglong)uVar22 >> 0x20);
      puVar12 = (undefined4 *)uVar22;
      if (iVar11 == 0) break;
      iVar11 = iVar11 + -1;
      uVar22 = CONCAT44(puVar16 + 1,puVar12 + 1);
      *puVar16 = *puVar12;
    }
    fVar20 = local_274[0xb];
    fVar21 = local_274[10];
    if (bVar6) {
      fVar21 = _DAT_0076b3e0 * local_274[10];
      fVar20 = _DAT_0076b3e0 * local_274[0xb];
      local_2ec[0x10] = fVar20;
      local_2a8 = fVar21;
    }
    param_3[10] = fVar21;
    param_3[0xb] = fVar20;
  }
  if (*(void **)(param_1 + 0x150) < pvVar13) {
    if (*(void **)(param_1 + 0x154) < pvVar13) {
      uVar7 = (uint)(*(void **)(param_1 + 0x150) < *(void **)(param_1 + 0x154));
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  iVar11 = *(int *)(param_1 + 0x148 + uVar7 * 4);
  if (iVar11 == 1) {
    param_3[5] = *param_3 * param_4;
  }
  else if (iVar11 == 2) {
    *param_3 = param_3[5] / param_4;
  }
  else if (iVar11 == 3) {
    fVar18 = FUN_0040d196(param_3[5] * *param_3 * param_4);
    param_3[5] = (float)fVar18;
    *param_3 = (float)(fVar18 / (float10)param_4);
  }
  if (DAT_007a0cb0 == 0) {
    FUN_005a92c0(param_2,param_3 + 0x10);
    return;
  }
  pfVar8 = param_3 + 0x10;
  fVar21 = 8.346993e-39;
  pfVar15 = pfVar8;
  FUN_005a92c0(param_2,pfVar8);
  if (DAT_007a0d88 == 0) {
    if (DAT_007a0d8c == 0) {
      FUN_005a92c0(param_2,pfVar8);
      return;
    }
    local_2a4 = *param_2;
    uVar1 = param_2[1];
    local_294 = param_2[2];
    uVar2 = param_2[3];
    local_284 = param_2[4];
    uVar3 = param_2[5];
    local_29c._4_4_ = (float)(uVar1 >> 0x20);
    local_29c = CONCAT44(-0.0 - local_29c._4_4_,(int)uVar1);
    local_28c._4_4_ = (float)(uVar2 >> 0x20);
    local_27c._4_4_ = (float)(uVar3 >> 0x20);
    local_28c = CONCAT44(-0.0 - local_28c._4_4_,(int)uVar2);
    local_27c = CONCAT44(-0.0 - local_27c._4_4_,(int)uVar3);
    if (DAT_007d4938 != 0) {
      local_27c = uVar3 & 0xffffffff;
      local_28c = uVar2 & 0xffffffff;
      local_29c = uVar1 & 0xffffffff;
    }
    puVar9 = (undefined8 *)FUN_005a9040((float *)&local_2a4);
    local_2a4 = *puVar9;
    local_29c = puVar9[1];
    local_294 = puVar9[2];
    local_28c = puVar9[3];
    local_284 = puVar9[4];
    local_27c = puVar9[5];
    local_274[0x1f] = 1.0;
    local_274[0x1a] = 1.0;
    local_274[0x15] = 1.0;
    local_274[0x10] = 1.0;
    local_274[0x1c] = 0.0;
    local_274[0x18] = 0.0;
    local_274[0x14] = 0.0;
    local_274[0x1d] = 0.0;
    local_274[0x19] = 0.0;
    local_274[0x11] = 0.0;
    local_274[0x1e] = 0.0;
    local_274[0x16] = 0.0;
    local_274[0x12] = 0.0;
    local_274[0x1b] = 0.0;
    local_274[0x17] = 0.0;
    local_274[0x13] = 0.0;
    local_274[0x30] = 1.0;
    local_274[0x31] = 0.0;
    local_274[0x32] = 0.0;
    local_274[0x33] = 0.0;
    local_274[0x34] = 0.0;
    local_274[0x35] = 1.0;
    local_274[0x36] = 0.0;
    local_274[0x37] = 0.0;
    local_274[0x38] = 0.0;
    local_274[0x39] = 0.0;
    local_274[0x3a] = 1.0;
    local_274[0x3b] = 0.0;
    local_274[0x3c] = 0.0;
    local_274[0x3d] = 0.0;
    local_274[0x3e] = 0.0;
    local_274[0x3f] = 1.0;
    FUN_005a92c0(&local_2a4,local_274 + 0x10);
    fVar21 = 8.348e-39;
    pfVar15 = pfVar8;
    FUN_005a92c0(param_2,pfVar8);
    pfVar14 = local_274 + 0x10;
  }
  else {
    local_2ec[0] = 1.0;
    local_2ec[1] = 0.0;
    local_2ec[2] = 0.0;
    local_2ec[3] = 0.0;
    local_2ec[4] = 0.0;
    local_2ec[5] = 1.0;
    local_2ec[6] = 0.0;
    local_2ec[7] = 0.0;
    local_2ec[8] = 0.0;
    local_2ec[9] = 0.0;
    local_2ec[10] = 1.0;
    local_2ec[0xb] = 0.0;
    local_2ec[0xc] = 0.0;
    local_2ec[0xd] = 0.0;
    local_2ec[0xe] = 0.0;
    local_2ec[0xf] = 1.0;
    pfVar14 = local_2ec;
  }
  pfVar17 = (float *)&stack0xfffffcc4;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar17 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    pfVar17 = pfVar17 + 1;
  }
  pfVar14 = pfVar8;
  pfVar17 = (float *)&stack0xfffffc84;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar17 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    pfVar17 = pfVar17 + 1;
  }
  pfVar10 = (float *)FUN_005fa3d0(in_stack_fffffc84,in_stack_fffffc88,in_stack_fffffc8c,
                                  in_stack_fffffc90,in_stack_fffffc94,in_stack_fffffc98,
                                  in_stack_fffffc9c,in_stack_fffffca0,in_stack_fffffca4,
                                  in_stack_fffffca8,in_stack_fffffcac,in_stack_fffffcb0,
                                  in_stack_fffffcb4,in_stack_fffffcb8,in_stack_fffffcbc,
                                  in_stack_fffffcc0,in_stack_fffffcc4,in_stack_fffffcc8,
                                  in_stack_fffffccc,in_stack_fffffcd0,in_stack_fffffcd4,
                                  in_stack_fffffcd8,in_stack_fffffcdc,in_stack_fffffce0,
                                  in_stack_fffffce4,in_stack_fffffce8,in_stack_fffffcec,
                                  in_stack_fffffcf0,fVar23,(float)pfVar10,fVar21,(float)pfVar15);
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar8 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar8 = pfVar8 + 1;
  }
  return;
}

