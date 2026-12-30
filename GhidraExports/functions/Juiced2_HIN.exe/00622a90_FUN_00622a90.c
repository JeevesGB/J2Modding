// FUN_00622a90 at 00622a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00622a90(int param_1,int param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined3 extraout_var;
  float *pfVar6;
  void *extraout_ECX;
  undefined4 extraout_ECX_00;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_58;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  _DAT_007a0f28 = _DAT_007a0f28 + 1;
  piVar1 = *(int **)(param_3 + 4);
  local_24 = 0.0;
  local_28 = 0.0;
  local_2c = 0.0;
  local_1c = 0.0;
  if (*(uint *)(param_2 + 0x10) < DAT_007698c0) {
    if (*(uint *)(param_2 + 0x14) < DAT_007698c0) {
      uVar3 = (uint)(*(uint *)(param_2 + 0x10) < *(uint *)(param_2 + 0x14));
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  if ((*(byte *)(param_2 + 8 + uVar3 * 4) & 0xbf) == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x174) != 0) {
    return;
  }
  iVar5 = param_2 + 100;
  if (*(uint *)(param_2 + 0xc4) < DAT_007698c0) {
    if (*(uint *)(param_2 + 200) < DAT_007698c0) {
      uVar3 = (uint)(*(uint *)(param_2 + 0xc4) < *(uint *)(param_2 + 200));
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  iVar4 = uVar3 * 0x30;
  local_3c = -0.0 - *(float *)(iVar4 + 8 + iVar5);
  local_38 = -0.0 - *(float *)(iVar4 + 0x18 + iVar5);
  local_34 = -0.0 - *(float *)(iVar4 + 0x28 + iVar5);
  FUN_00432078();
  local_1c = *(float *)(param_2 + 0x164) * 0.5;
  local_2c = local_18 + local_3c * local_1c;
  local_28 = local_14 + local_38 * local_1c;
  local_24 = local_10 + local_34 * local_1c;
  local_1c = *(float *)(param_2 + 0x164) * local_1c;
  iVar5 = FUN_005b0870(param_1,&local_2c);
  if (iVar5 == 0) {
    return;
  }
  bVar2 = FUN_006229c0(extraout_ECX);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0xb0);
  iVar4 = iVar5 + 100;
  if (*(uint *)(iVar5 + 0xc4) < DAT_007698c0) {
    if (*(uint *)(iVar5 + 200) < DAT_007698c0) {
      uVar3 = (uint)(*(uint *)(iVar5 + 0xc4) < *(uint *)(iVar5 + 200));
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  iVar5 = uVar3 * 0x30;
  fVar14 = *(float *)(iVar5 + 0x2c + iVar4) - local_10;
  fVar13 = *(float *)(iVar5 + 0x1c + iVar4) - local_14;
  fVar9 = *(float *)(iVar5 + 0xc + iVar4) - local_18;
  local_2c = -0.0 - *(float *)(iVar5 + 8 + iVar4);
  local_24 = -0.0 - *(float *)(iVar5 + 0x28 + iVar4);
  fVar15 = fVar14 * fVar14 + fVar13 * fVar13 + fVar9 * fVar9;
  local_28 = -0.0 - *(float *)(iVar5 + 0x18 + iVar4);
  fVar7 = FUN_0040d196(fVar15);
  if ((float10)DAT_0076b3e8 < fVar7) {
    return;
  }
  if (10000.0 < ABS(fVar13)) {
    return;
  }
  if (local_24 * fVar14 + local_28 * fVar13 + local_2c * fVar9 <= 0.0) {
    return;
  }
  fVar11 = (float)piVar1[1];
  if (fVar11 <= (float)fVar7) {
    return;
  }
  fVar10 = (float)fVar7 - fVar11 * 0.75;
  if (fVar10 <= 0.0) {
    local_58 = 1.0;
  }
  else {
    dVar12 = (double)(1.0 - fVar10 / (fVar11 * DAT_0078f290));
    FUN_006d2b02();
    local_58 = (float)dVar12;
    if (local_58 < DAT_007954b8) goto LAB_00622de5;
  }
  FUN_00622940((int)local_58);
LAB_00622de5:
  if (((*(uint *)(*piVar1 + 0x28) & ~DAT_007a0ccc & 0x1000) != 0) &&
     ((*(byte *)(param_2 + 0x16c) & 1) == 0)) {
    iVar5 = *(int *)(param_2 + 0x178);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != param_2 + 0x178)) {
      fVar11 = -2.0;
    }
    else {
      if (0.0 <= *(float *)(iVar5 + 8)) {
        *(float *)(param_2 + 0x17c) = *(float *)(iVar5 + 8);
      }
      fVar11 = *(float *)(param_2 + 0x17c);
    }
    if (fVar11 != 0.0) {
      local_2c = fVar9;
      local_28 = fVar13;
      local_24 = fVar14;
      pfVar6 = (float *)FUN_00418660();
      local_2c = *pfVar6;
      local_28 = pfVar6[1];
      fVar13 = local_2c * local_3c;
      local_24 = pfVar6[2];
      fVar14 = local_28 * local_38;
      fVar9 = local_24 * local_34;
      fVar7 = FUN_0040101d(*(float *)(param_2 + 0x15c) * DAT_007954bc);
      fVar9 = (fVar9 + fVar14 + fVar13) - (float)fVar7;
      if (0.0 < fVar9) {
        fVar8 = FUN_0040d196(fVar15);
        dVar12 = (double)((1.0 / (1.0 - (float)fVar7)) * fVar9);
        FUN_006d2b02();
        fVar9 = (float)dVar12 *
                (1.0 / (((float)fVar8 * DAT_007954c0 + _DAT_007d4974) * (float)fVar8 + 1.0));
        if (DAT_0078b770 < fVar9) {
          local_3c = *(float *)(param_2 + 300);
          local_38 = *(float *)(param_2 + 0x130);
          local_34 = *(float *)(param_2 + 0x134);
          local_30 = *(undefined4 *)(param_2 + 0x138);
          FUN_006223d0(extraout_ECX_00,&local_3c,fVar9);
        }
      }
    }
  }
  return;
}

