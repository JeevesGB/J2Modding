// FUN_005fb9e0 at 005fb9e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fb9e0(void *param_1)

{
  uint *puVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  float local_b0;
  float local_ac;
  float *local_a8;
  uint local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68 [25];
  
  iVar17 = DAT_007af28c;
  local_ac = *(float *)((int)param_1 + 0xac);
  if ((DAT_007a0d7c != 0) && (_DAT_007a0d98 != 0.0)) {
    local_ac = _DAT_007a0d98;
  }
  local_78 = (float)DAT_007a0c18;
  fVar12 = (local_ac + DAT_007940ec) * _DAT_007698d8;
  fVar16 = *(float *)((int)param_1 + 0x8c) * fVar12;
  fVar13 = *(float *)((int)param_1 + 0x90) * fVar12;
  fVar12 = *(float *)((int)param_1 + 0x94) * fVar12;
  if (DAT_007a0c18 < 0) {
    local_78 = local_78 + 4.2949673e+09;
  }
  fVar15 = 1.0;
  _DAT_007af3ac = 0x3f800000;
  local_6c = 0x3f800000;
  _DAT_007af3a0 = local_78;
  _DAT_007af3a4 = local_78;
  _DAT_007af3a8 = local_78;
  if (0x11 < *(uint *)(DAT_007af28c + 0x68)) {
    *(undefined4 *)(DAT_007af28c + 0x68) = 0x11;
  }
  if (*(uint *)(iVar17 + 0x6c) < 0x12) {
    *(undefined4 *)(iVar17 + 0x6c) = 0x12;
  }
  local_74 = local_78;
  local_70 = local_78;
  if (*(int *)(DAT_007d4710 + 0xec) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0xec),&local_78);
  }
  bVar11 = DAT_007a0d7c == 0;
  if (bVar11) {
    local_9c = *(float *)((int)param_1 + 0x84);
    local_98 = *(float *)((int)param_1 + 0x88);
    local_a0 = *(float *)((int)param_1 + 0x80) - fVar16;
  }
  else {
    local_9c = *(float *)((int)param_1 + 0x84);
    local_98 = *(float *)((int)param_1 + 0x88);
    local_b0 = _DAT_0076990c;
    fVar13 = fVar13 * _DAT_0076990c;
    fVar12 = fVar12 * _DAT_0076990c;
    local_a0 = *(float *)((int)param_1 + 0x80) - _DAT_0076990c * fVar16;
    fVar15 = 1.0;
  }
  local_a4 = (uint)!bVar11;
  local_9c = local_9c - fVar13;
  local_98 = local_98 - fVar12;
  local_a8 = (float *)((int)param_1 + 0x80);
  FUN_005b0690(*(void **)((int)param_1 + 0x58),local_ac);
  iVar17 = *(int *)((int)param_1 + 0x58);
  uVar10 = (uint)(*(uint *)(iVar17 + 0x1fc) < *(uint *)(iVar17 + 0x200));
  pfVar8 = (float *)((int)param_1 + 0x80);
  if (*(uint *)(iVar17 + 0x1fc + uVar10 * 4) < DAT_007698c0) {
    uVar10 = 1 - uVar10;
    *(uint *)(iVar17 + 0x1fc + uVar10 * 4) = DAT_007698c0;
    pfVar8 = local_a8;
  }
  pfVar2 = (float *)(iVar17 + 500 + uVar10 * 4);
  if (pfVar2 != &local_b0) {
    *pfVar2 = DAT_007940f0;
  }
  local_b0 = *(float *)((int)param_1 + 0x44);
  if (local_b0 == 0.0) {
    fVar12 = *(float *)((int)param_1 + 0xa8);
    local_ac = fVar12;
  }
  else {
    fVar12 = local_b0 - *(float *)((int)param_1 + 0x40);
    if (fVar12 == 0.0) {
      fVar13 = 0.0;
    }
    else {
      fVar12 = (*(float *)((int)param_1 + 0x3c) - *(float *)((int)param_1 + 0x40)) / fVar12;
      if (0.0 <= fVar12) {
        if (fVar15 < fVar12) {
          fVar12 = fVar15;
        }
      }
      else {
        fVar12 = 0.0;
      }
      dVar14 = (double)fVar12;
      FUN_006d2b02();
      fVar15 = 1.0;
      fVar13 = (float)dVar14;
    }
    fVar12 = *(float *)((int)param_1 + 0xa8);
    local_ac = ((fVar15 - fVar13) * *(float *)((int)param_1 + 0x4c) +
               *(float *)((int)param_1 + 0x48) * fVar13) * fVar12;
  }
  fVar13 = 0.0;
  fVar16 = fVar12;
  if (local_b0 != 0.0) {
    fVar16 = local_b0 - *(float *)((int)param_1 + 0x40);
    local_b0 = fVar12;
    if (fVar16 != 0.0) {
      fVar16 = (*(float *)((int)param_1 + 0x3c) - *(float *)((int)param_1 + 0x40)) / fVar16;
      if ((0.0 <= fVar16) && (fVar13 = fVar16, fVar15 < fVar16)) {
        fVar13 = fVar15;
      }
      dVar14 = (double)fVar13;
      FUN_006d2b02();
      fVar15 = 1.0;
      fVar13 = (float)dVar14;
    }
    fVar12 = ((fVar15 - fVar13) * *(float *)((int)param_1 + 0x4c) +
             *(float *)((int)param_1 + 0x48) * fVar13) * local_b0;
    fVar16 = local_b0;
  }
  local_b0 = fVar16;
  FUN_005b0500(*(void **)((int)param_1 + 0x58),fVar12 * 0.27925268,local_ac * 0.27925268,0);
  if (!bVar11 == 0) {
    pfVar8 = (float *)FUN_005fabf0((int)param_1,pfVar8);
    uVar10 = local_a4;
  }
  else {
    iVar17 = *(int *)((int)param_1 + 0x58);
    if (iVar17 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar17 + 4) + 4) + 8 + iVar17));
    }
    pfVar8 = FUN_005faf90(param_1,local_68,iVar17,pfVar8);
    uVar10 = (uint)!bVar11;
  }
  iVar17 = *(int *)((int)param_1 + 0x58);
  uVar3 = *(undefined8 *)(pfVar8 + 10);
  uVar4 = *(undefined8 *)(pfVar8 + 8);
  uVar5 = *(undefined8 *)(pfVar8 + 6);
  uVar6 = *(undefined8 *)(pfVar8 + 4);
  uVar7 = *(undefined8 *)(pfVar8 + 2);
  *(undefined8 *)(iVar17 + 0x2c) = *(undefined8 *)pfVar8;
  *(undefined8 *)(iVar17 + 0x34) = uVar7;
  *(undefined8 *)(iVar17 + 0x3c) = uVar6;
  *(undefined8 *)(iVar17 + 0x44) = uVar5;
  *(undefined8 *)(iVar17 + 0x4c) = uVar4;
  *(undefined8 *)(iVar17 + 0x54) = uVar3;
  FUN_005b64f0();
  iVar17 = DAT_007a0c18;
  local_88 = (float)DAT_007a0c18;
  puVar1 = (uint *)(*(int *)((int)param_1 + 0x58) + 0x158);
  *puVar1 = *puVar1 ^ (uVar10 * 4 ^ *(uint *)(*(int *)((int)param_1 + 0x58) + 0x158)) & 4;
  if (iVar17 < 0) {
    local_88 = local_88 + 4.2949673e+09;
  }
  local_7c = 0x3f800000;
  local_84 = local_88;
  local_80 = local_88;
  if (*(int *)(DAT_007d4710 + 0xec) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0xec),&local_88);
  }
  bVar11 = uVar10 != 0;
  _DAT_007d495c = 0;
  if (bVar11) {
    FUN_005b0500(*(void **)((int)param_1 + 0x58),DAT_007698f8,(float)DAT_007698f8,0);
  }
  _DAT_007d495c = (uint)bVar11;
  puVar1 = (uint *)(*(int *)((int)param_1 + 0x58) + 0x158);
  *puVar1 = *puVar1 ^ (*(uint *)(*(int *)((int)param_1 + 0x58) + 0x158) ^ (uint)bVar11) & 1;
  piVar9 = DAT_007a0d84;
  if (DAT_007a0d84 != (int *)0x0) {
    if (DAT_007a0d80 != 0) goto LAB_005fbef3;
    FUN_005f22f0();
    FUN_0056e3b0((int)piVar9);
    DAT_007a0d84 = (int *)0x0;
  }
  if (DAT_007a0d80 != 0) {
    piVar9 = FUN_00571db0();
    piVar9 = (int *)FUN_0056e300(8,0x10,0,0,piVar9);
    if (piVar9 == (int *)0x0) {
      DAT_007a0d84 = (int *)0x0;
      return;
    }
    DAT_007a0d84 = FUN_005f8f90(piVar9,*(int *)(*(int *)((int)param_1 + 0x5c) + 0x20));
  }
  if (DAT_007a0d84 == (int *)0x0) {
    return;
  }
LAB_005fbef3:
  local_94 = -0.0 - *(float *)((int)param_1 + 0x8c);
  local_90 = -0.0 - *(float *)((int)param_1 + 0x90);
  local_8c = -0.0 - *(float *)((int)param_1 + 0x94);
  FUN_005f9120(local_a8);
  return;
}

