// FUN_00621930 at 00621930

void FUN_00621930(int *param_1,undefined *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_54;
  float local_50;
  int local_4c;
  int local_48;
  int local_40;
  float local_3c [2];
  float local_34;
  float local_30 [2];
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_10;
  
  FUN_005b00d0(local_3c,local_30);
  iVar1 = *(int *)(param_3 + 0xb0);
  if (*(uint *)(iVar1 + 0xc4) < DAT_007698c0) {
    if (*(uint *)(iVar1 + 200) < DAT_007698c0) {
      uVar3 = (uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200));
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  fVar9 = (float)param_1[0xf];
  fVar8 = *(float *)(uVar3 * 0x30 + 0xc + iVar1 + 100);
  fVar11 = *(float *)(uVar3 * 0x30 + 0x2c + iVar1 + 100);
  local_54 = -9999999.0;
  local_50 = -9999999.0;
  fVar7 = local_3c[0] * fVar9 + fVar8;
  fVar10 = local_34 * fVar9 + fVar11;
  fVar12 = 9999999.0;
  if (fVar7 < 9999999.0) {
    fVar12 = fVar7;
  }
  fVar13 = fVar10;
  if (9999999.0 <= fVar10) {
    fVar13 = 9999999.0;
  }
  if (-9999999.0 < fVar7) {
    local_54 = fVar7;
  }
  if (-9999999.0 < fVar10) {
    local_50 = fVar10;
  }
  fVar7 = local_30[0] * fVar9 + fVar8;
  fVar10 = local_28 * fVar9 + fVar11;
  if (fVar7 < fVar12) {
    fVar12 = fVar7;
  }
  if (fVar10 < fVar13) {
    fVar13 = fVar10;
  }
  if (local_54 < fVar7) {
    local_54 = fVar7;
  }
  if (local_50 < fVar10) {
    local_50 = fVar10;
  }
  fVar7 = local_24 * fVar9 + fVar8;
  fVar10 = local_1c * fVar9 + fVar11;
  if (fVar7 < fVar12) {
    fVar12 = fVar7;
  }
  if (fVar10 < fVar13) {
    fVar13 = fVar10;
  }
  if (local_54 < fVar7) {
    local_54 = fVar7;
  }
  if (local_50 < fVar10) {
    local_50 = fVar10;
  }
  fVar7 = local_18 * fVar9 + fVar8;
  fVar10 = local_10 * fVar9 + fVar11;
  if (fVar7 < fVar12) {
    fVar12 = fVar7;
  }
  if (fVar10 < fVar13) {
    fVar13 = fVar10;
  }
  if (local_54 < fVar7) {
    local_54 = fVar7;
  }
  if (local_50 < fVar10) {
    local_50 = fVar10;
  }
  fVar8 = fVar9 * 0.0 + fVar8;
  fVar11 = fVar9 * 0.0 + fVar11;
  if (fVar8 < fVar12) {
    fVar12 = fVar8;
  }
  if (fVar11 < fVar13) {
    fVar13 = fVar11;
  }
  if (local_54 < fVar8) {
    local_54 = fVar8;
  }
  if (local_50 < fVar11) {
    local_50 = fVar11;
  }
  fVar9 = (float)param_1[0xe];
  iVar1 = param_1[1];
  local_48 = param_1[2];
  fVar13 = fVar13 - fVar9;
  fVar12 = fVar12 - fVar9;
  local_54 = fVar9 + local_54;
  fVar9 = fVar9 + local_50;
  iVar4 = (int)((fVar12 - (float)param_1[3]) * (float)iVar1 * (1.0 / (float)param_1[7]));
  local_40 = (int)((fVar13 - (float)param_1[4]) * (float)local_48 * (1.0 / (float)param_1[8]));
  if (fVar12 < (float)param_1[9]) {
    param_1[9] = (int)fVar12;
  }
  if ((float)param_1[10] <= fVar12 && fVar12 != (float)param_1[10]) {
    param_1[10] = (int)fVar12;
  }
  if (fVar13 < (float)param_1[0xb]) {
    param_1[0xb] = (int)fVar13;
  }
  if ((float)param_1[0xc] <= fVar13 && fVar13 != (float)param_1[0xc]) {
    param_1[0xc] = (int)fVar13;
  }
  local_4c = (int)((local_54 - (float)param_1[3]) * (float)iVar1 * (1.0 / (float)param_1[7]));
  iVar5 = (int)((fVar9 - (float)param_1[4]) * (float)local_48 * (1.0 / (float)param_1[8]));
  if (local_54 < (float)param_1[9]) {
    param_1[9] = (int)local_54;
  }
  if ((float)param_1[10] <= local_54 && local_54 != (float)param_1[10]) {
    param_1[10] = (int)local_54;
  }
  if (fVar9 < (float)param_1[0xb]) {
    param_1[0xb] = (int)fVar9;
  }
  if ((float)param_1[0xc] <= fVar9 && fVar9 != (float)param_1[0xc]) {
    param_1[0xc] = (int)fVar9;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (iVar1 < iVar4) {
    iVar4 = iVar1;
  }
  if (local_40 < 0) {
    local_40 = 0;
  }
  else if (local_48 < local_40) {
    local_40 = local_48;
  }
  if (local_4c < 0) {
    local_4c = 0;
  }
  else if (iVar1 < local_4c) {
    local_4c = iVar1;
  }
  if (iVar5 < 0) {
    local_48 = 0;
  }
  else if (iVar5 <= local_48) goto joined_r0x00621cbe;
  iVar5 = local_48;
joined_r0x00621cbe:
  for (; local_48 = iVar5, iVar1 = local_40, iVar4 < local_4c; iVar4 = iVar4 + 1) {
    for (; iVar1 < local_48; iVar1 = iVar1 + 1) {
      piVar2 = *(int **)(*param_1 + (param_1[1] * iVar1 + iVar4) * 4);
      if (piVar2 != (int *)0x0) {
        iVar5 = 0;
        iVar6 = piVar2[1] - *piVar2 >> 2;
        if (0 < iVar6) {
          do {
            (*(code *)param_2)(param_4);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar6);
        }
      }
    }
    iVar5 = local_48;
  }
  return;
}

