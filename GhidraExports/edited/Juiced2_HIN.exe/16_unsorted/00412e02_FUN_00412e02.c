// FUN_00412e02 at 00412e02

void FUN_00412e02(float param_1)

{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  int extraout_EDX;
  int extraout_EDX_00;
  float *pfVar6;
  undefined4 *puVar7;
  float10 fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined4 local_140;
  float local_13c;
  float local_130 [37];
  float local_9c;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60 [14];
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  
  fVar1 = param_1;
  iVar4 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                  *(int *)((int)param_1 + 0x10) * 4);
  if (*(int *)(iVar4 + 0x1bc) == 0) {
    return;
  }
  local_60[0xc] = -0.12;
  local_1c = *(float *)(iVar4 + 4) * 100.0;
  local_18 = *(float *)(iVar4 + 8) * 100.0;
  local_14 = *(float *)(iVar4 + 0xc) * 100.0;
  FUN_0040d196(local_1c * local_1c + local_14 * local_14 + local_18 * local_18);
  param_1 = *(float *)((int)fVar1 + 0x1c4);
  pfVar2 = (float *)(*(int *)((int)param_1 + 0x18) + 0x2c);
  pfVar6 = local_60;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar6 = pfVar6 + 1;
  }
  iVar4 = *(int *)((int)param_1 + 0x1a8);
  fVar8 = FUN_0040d196(*(float *)(iVar4 + 0xe80) * *(float *)(iVar4 + 0xe80) +
                       *(float *)(iVar4 + 0xe88) * *(float *)(iVar4 + 0xe88) +
                       *(float *)(iVar4 + 0xe84) * *(float *)(iVar4 + 0xe84));
  fVar11 = param_1;
  local_c = (float)fVar8;
  iVar4 = *(int *)((int)param_1 + 0x9c);
  if (iVar4 == 0) {
    iVar4 = *(int *)((int)param_1 + 0x1a8);
    local_80 = *(undefined4 *)(iVar4 + 0xe80);
    local_7c = *(undefined4 *)(iVar4 + 0xe84);
    local_78 = *(undefined4 *)(iVar4 + 0xe88);
  }
  else {
    local_80 = *(undefined4 *)(iVar4 + 0x3c);
    local_7c = *(undefined4 *)(iVar4 + 0x40);
    local_78 = *(undefined4 *)(iVar4 + 0x44);
  }
  uVar12 = FUN_00418660();
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  local_60[0xd] = local_60[0] * local_1c + local_60[2] * local_14 + local_60[1] * local_18;
  local_28 = local_60[4] * local_1c + local_60[6] * local_14 + local_60[5] * local_18;
  local_24 = local_60[8] * local_1c + local_60[10] * local_14 + local_60[9] * local_18;
  uVar5 = extraout_ECX;
  if (2.0 <= local_c) {
    dVar9 = (double)*(float *)((int)uVar12 + 4);
    uVar13 = FUN_006d3ca2();
    iVar4 = (int)(uVar13 >> 0x20);
    fVar10 = (float)dVar9;
    pfVar2 = (float *)(*(int *)((int)fVar11 + 0x1a8) + 0xe88);
    if (*pfVar2 <= 0.0 && *pfVar2 != 0.0) {
      fVar10 = -0.0 - fVar10;
    }
    fVar11 = -0.15;
    if ((-0.15 <= fVar10) && (fVar11 = 0.15, fVar10 <= 0.15)) {
      fVar11 = fVar10;
    }
    local_60[0xc] = (fVar11 * 1.65 - 0.12) * 0.1 - 0.107999995;
    uVar5 = extraout_ECX_00;
  }
  local_70 = local_60[3];
  local_6c = local_60[7];
  local_68 = local_60[0xb];
  pfVar2 = (float *)((int)fVar1 + 0x15c);
  if (*(int *)((int)fVar1 + 0x1c) == 0) {
    local_c = *(float *)((int)fVar1 + 0x30);
    *(float *)((int)fVar1 + 0x160) =
         (local_28 - *(float *)((int)fVar1 + 0x160)) * local_c * 2.0 +
         *(float *)((int)fVar1 + 0x160);
    dVar9 = (double)*pfVar2;
    FUN_006d357a(uVar5,iVar4);
    param_1 = (float)dVar9;
    dVar9 = (double)local_60[0xd];
    FUN_006d357a(extraout_ECX_01,extraout_EDX);
    param_1 = param_1 - ((float)dVar9 + *(float *)((int)fVar1 + 0x158));
    if (param_1 <= 3.1415927) {
      if (param_1 < -3.1415927) {
        param_1 = param_1 + 6.2831855;
      }
    }
    else {
      param_1 = param_1 - 6.2831855;
    }
    fVar11 = 3.0;
    if (*(float *)((int)fVar1 + 0x154) < 2.0) {
      if (0.0 < *(float *)((int)fVar1 + 0x154)) {
        fVar11 = 5.0;
      }
      param_1 = local_c * fVar11 * param_1;
    }
    local_1c = *pfVar2;
    local_14 = *(float *)((int)fVar1 + 0x164);
    fVar8 = FUN_0040101d(param_1);
    local_c = (float)(fVar8 * (float10)local_1c);
    fVar8 = FUN_0040100c(param_1);
    *pfVar2 = (float)((float10)local_c - fVar8 * (float10)local_14);
    fVar8 = FUN_0040101d(param_1);
    local_c = (float)(fVar8 * (float10)local_14);
    fVar8 = FUN_0040100c(param_1);
    *(float *)((int)fVar1 + 0x164) = (float)(fVar8 * (float10)local_1c + (float10)local_c);
    fVar8 = (float10)FUN_00418629();
    param_1 = (float)fVar8;
    fVar8 = FUN_0040d196(local_60[0xd] * local_60[0xd] + local_24 * local_24 + local_28 * local_28);
    local_c = (float)fVar8;
    param_1 = ((local_c - *(float *)((int)fVar1 + 0x478) * 4.0) - param_1) *
              *(float *)((int)fVar1 + 0x30) * 2.4 + param_1;
    FUN_00418660();
    *pfVar2 = *pfVar2 * param_1;
    *(float *)((int)fVar1 + 0x160) = param_1 * *(float *)((int)fVar1 + 0x160);
    *(float *)((int)fVar1 + 0x164) = param_1 * *(float *)((int)fVar1 + 0x164);
    uVar5 = extraout_ECX_02;
    iVar4 = extraout_EDX_00;
  }
  else {
    *pfVar2 = local_60[0xd];
    *(float *)((int)fVar1 + 0x160) = local_28;
    *(float *)((int)fVar1 + 0x164) = local_24;
  }
  dVar9 = (double)*pfVar2;
  FUN_006d357a(uVar5,iVar4);
  fVar11 = *(float *)((int)fVar1 + 0x160) + local_60[7];
  local_88 = *(float *)((int)fVar1 + 0x164) + local_60[0xb];
  local_9c = (float)dVar9;
  local_130[0x24] = local_60[0xc];
  local_90 = *pfVar2 + local_60[3];
  local_8c = fVar11;
  iVar4 = FUN_006292f0(&local_90,&local_70,local_60 + 0xd,0xff,&local_140);
  if (iVar4 != 0) {
    local_14 = local_24 - local_60[0xb];
    local_18 = local_28 - local_60[7];
    local_1c = local_60[0xd] - local_60[3];
    fVar8 = FUN_0040d196(local_14 * local_14 + local_18 * local_18 + local_1c * local_1c);
    local_c = (float)fVar8;
    fVar8 = (float10)FUN_00418629();
    param_1 = (float)fVar8;
    fVar10 = (param_1 - local_c) * (1.0 / param_1);
    if (local_13c < 0.5) {
      local_60[0xd] = local_1c;
      local_24 = local_14;
      local_28 = fVar10 * 200.0 + local_18;
      dVar9 = (double)((1.0 / param_1) * fVar10);
      FUN_006d3ca2();
      local_130[0x24] = local_60[0xc] - (float)dVar9 * 0.5;
      fVar10 = local_28;
      local_68 = local_24;
      local_70 = local_60[0xd];
      goto LAB_00413429;
    }
  }
  local_68 = *(float *)((int)fVar1 + 0x164);
  fVar10 = *(float *)((int)fVar1 + 0x160);
  local_70 = *pfVar2;
LAB_00413429:
  local_70 = local_70 + local_60[3];
  local_68 = local_68 + local_60[0xb];
  local_18 = fVar10 + local_60[7];
  if (fVar11 < fVar10 + local_60[7]) {
    local_18 = fVar11;
  }
  local_8c = fVar11 + 200.0;
  param_1 = 0.0;
  iVar4 = FUN_00629290(DAT_007a0f48,&param_1);
  if (((iVar4 != 0) && (param_1 < local_60[7] + DAT_0078b748)) && (local_18 < param_1 + 20.0)) {
    local_18 = param_1 + 20.0;
  }
  local_130[0x20] = 0.0;
  local_130[0x1c] = 0.0;
  local_130[0x21] = 0.0;
  local_130[0x19] = 0.0;
  local_130[0x1e] = 0.0;
  local_130[0x1a] = 0.0;
  local_130[0x23] = 0.0;
  local_130[0x1f] = 0.0;
  local_130[0x1b] = 0.0;
  local_60[8] = 0.0;
  local_60[4] = 0.0;
  local_60[9] = 0.0;
  local_60[1] = 0.0;
  local_60[6] = 0.0;
  local_60[2] = 0.0;
  local_60[0xb] = 0.0;
  local_60[7] = 0.0;
  local_60[3] = 0.0;
  local_130[0x14] = 0.0;
  local_130[0x10] = 0.0;
  local_130[0x15] = 0.0;
  local_130[0xd] = 0.0;
  local_130[0x12] = 0.0;
  local_130[0xe] = 0.0;
  local_130[0x17] = 0.0;
  local_130[0x13] = 0.0;
  local_130[0xf] = 0.0;
  local_130[1] = 0.0;
  local_130[2] = 0.0;
  local_130[3] = 0.0;
  local_130[4] = 0.0;
  local_130[6] = 0.0;
  local_130[7] = 0.0;
  local_130[8] = 0.0;
  local_130[9] = 0.0;
  local_130[0xb] = 0.0;
  local_130[0x22] = 1.0;
  local_130[0x1d] = 1.0;
  local_130[0x18] = 1.0;
  local_60[10] = 1.0;
  local_60[5] = 1.0;
  local_60[0] = 1.0;
  local_130[0x16] = 1.0;
  local_130[0x11] = 1.0;
  local_130[0xc] = 1.0;
  local_130[0] = 1.0;
  local_130[5] = 1.0;
  local_130[10] = 1.0;
  FUN_0040d38e(-0.0 - local_130[0x24]);
  FUN_0040d3ff(-0.0 - local_9c);
  FUN_0040d46e(0.0);
  pfVar2 = (float *)FUN_0040d4db(local_60,local_130);
  pfVar2 = (float *)FUN_0040d4db(local_130 + 0x18,pfVar2);
  puVar3 = (undefined4 *)FUN_0040d4db(local_130 + 0xc,pfVar2);
  puVar7 = (undefined4 *)((int)fVar1 + 0x1e4);
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar7 = puVar7 + 1;
  }
  *(float *)((int)fVar1 + 0x1f0) = local_70;
  *(float *)((int)fVar1 + 0x200) = local_18;
  *(float *)((int)fVar1 + 0x210) = local_68;
  return;
}

