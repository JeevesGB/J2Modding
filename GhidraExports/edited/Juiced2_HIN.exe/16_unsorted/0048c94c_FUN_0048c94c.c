// FUN_0048c94c at 0048c94c

void FUN_0048c94c(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint extraout_ECX;
  int iVar5;
  int extraout_EDX;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_4c [10];
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  float local_8;
  
  if (param_1[1] == 0) {
    return;
  }
  iVar1 = *(int *)(*param_1 + 0x14);
  if (*(int *)(iVar1 + 0x20c) < 3) {
    return;
  }
  pfVar6 = (float *)(*(int *)(iVar1 + 0x1a8) + 0xe88);
  if (*pfVar6 <= 15.6449995 && *pfVar6 != 15.6449995) {
    return;
  }
  bVar3 = false;
  if (DAT_007a0f78 != 0) {
    do {
      if (bVar3) goto LAB_0048c9b9;
      puVar4 = FUN_006532d0();
      if (puVar4[0x20] != 0) {
        bVar3 = true;
      }
    } while (extraout_EDX + 1U < extraout_ECX);
    if (bVar3) {
LAB_0048c9b9:
      fVar8 = 2.0;
      goto LAB_0048c9cd;
    }
  }
  fVar8 = (float)param_1[2] - param_2;
LAB_0048c9cd:
  param_1[2] = (int)fVar8;
  if (fVar8 <= 0.0) {
    iVar1 = *(int *)(iVar1 + 0x1a8);
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    iVar2 = *param_1;
    local_c = *(float *)(iVar2 + 0x234) - *(float *)(iVar2 + 0x2b8);
    iVar2 = *(int *)(*(int *)(iVar2 + 0x14) + 0x18);
    pfVar6 = (float *)((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + iVar2 + 100
                      );
    pfVar7 = local_4c;
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    local_1c = local_4c[2];
    local_14 = local_24;
    local_18 = 0.0;
    FUN_00418660();
    iVar2 = *param_1;
    fVar8 = *(float *)(iVar2 + 0x28c) * local_18 + *(float *)(iVar2 + 0x290) * local_14 +
            *(float *)(iVar2 + 0x288) * local_1c;
    if (fVar8 < -1.0) {
      fVar8 = -1.0;
    }
    if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
    dVar9 = (double)fVar8;
    FUN_006d40eb();
    fVar13 = (float)dVar9;
    fVar8 = 0.0;
    if (0.0 < local_14 * *(float *)(iVar2 + 0x288) - *(float *)(iVar2 + 0x290) * local_1c) {
      fVar13 = -0.0 - fVar13;
    }
    if (((local_c < 0.0) && (0.0 < fVar13)) || ((0.0 < local_c && (fVar13 < -0.0)))) {
      local_8 = ABS(local_c) * DAT_0078b770;
      local_1c = *(float *)(iVar1 + 0xe90);
      local_14 = *(float *)(iVar1 + 0xe98);
      if (0.0 <= local_8) {
        if (1.0 < local_8) {
          local_8 = 1.0;
        }
      }
      else {
        local_8 = 0.0;
      }
      fVar10 = *(float *)(iVar2 + 0x228) * 2.0;
      fVar13 = fVar8;
      if ((0.0 <= fVar10) && (fVar13 = fVar10, 1.0 < fVar10)) {
        fVar13 = 1.0;
      }
      if (0.0 <= local_c) {
        if (0.0 < local_c) {
          fVar8 = 1.0;
        }
      }
      else {
        fVar8 = -1.0;
      }
      local_18 = fVar13 * local_8 * fVar8 * DAT_0078badc + *(float *)(iVar1 + 0xe94);
      FUN_0065f940();
    }
    fVar8 = 0.0;
    local_18 = *(float *)(iVar1 + 0xe64);
    local_14 = *(float *)(iVar1 + 0xe68);
    iVar2 = *param_1;
    fVar13 = *(float *)(iVar2 + 0x2b0) * local_14 + *(float *)(iVar2 + 0x2ac) * local_18 +
             *(float *)(iVar2 + 0x2a8) * *(float *)(iVar1 + 0xe60);
    if (0.0 <= fVar13) {
      fVar10 = fVar8;
      if (0.0 < fVar13) {
        fVar10 = 1.0;
      }
    }
    else {
      fVar10 = -1.0;
    }
    if (0.0 <= local_c) {
      fVar11 = fVar8;
      if (0.0 < local_c) {
        fVar11 = 1.0;
      }
    }
    else {
      fVar11 = -1.0;
    }
    if (fVar10 != fVar11) {
      fVar11 = ABS(local_c) * DAT_0078b770;
      fVar10 = fVar8;
      if ((0.0 <= fVar11) && (fVar10 = fVar11, 1.0 < fVar11)) {
        fVar10 = 1.0;
      }
      fVar12 = *(float *)(iVar2 + 0x228) * 2.0;
      fVar11 = fVar8;
      if ((0.0 <= fVar12) && (fVar11 = fVar12, 1.0 < fVar12)) {
        fVar11 = 1.0;
      }
      if (0.0 <= local_c) {
        if (0.0 < local_c) {
          fVar8 = 1.0;
        }
      }
      else {
        fVar8 = -1.0;
      }
      fVar8 = fVar11 * fVar10 * fVar8 * ABS(fVar13 * param_2) * 20.0;
      local_18 = *(float *)(iVar2 + 0x2ac) * fVar8 + local_18;
      local_14 = *(float *)(iVar2 + 0x2b0) * fVar8 + local_14;
      local_1c = *(float *)(iVar2 + 0x2a8) * fVar8 + *(float *)(iVar1 + 0xe60);
      FUN_0065f650();
    }
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
  }
  return;
}

