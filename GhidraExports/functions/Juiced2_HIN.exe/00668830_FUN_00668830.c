// FUN_00668830 at 00668830

float * FUN_00668830(float *param_1,int param_2,void *param_3,void *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_f0 [14];
  float local_b8;
  float local_b0 [17];
  int local_6c;
  int local_68;
  int local_64;
  float local_60 [7];
  float local_44 [4];
  float local_34;
  float local_24;
  float local_14;
  float local_4;
  
  local_f0[8] = *(float *)(param_2 + 0x80 + param_5 * 0x14);
  local_f0[9] = *(float *)(param_2 + 0x84 + param_5 * 0x14);
  local_f0[10] = *(float *)(param_2 + 0x88 + param_5 * 0x14);
  local_68 = param_2 + param_5 * 0x14;
  local_f0[0] = *(float *)(param_2 + 0x80 + (int)param_3 * 0x14);
  local_f0[2] = *(float *)(param_2 + 0x88 + (int)param_3 * 0x14);
  local_f0[1] = *(float *)(param_2 + 0x84 + (int)param_3 * 0x14);
  local_6c = param_2 + (int)param_3 * 0x14;
  local_f0[4] = *(float *)(param_2 + 0x80 + (int)param_4 * 0x14);
  local_f0[6] = *(float *)(param_2 + 0x88 + (int)param_4 * 0x14);
  local_f0[5] = *(float *)(param_2 + 0x84 + (int)param_4 * 0x14);
  local_64 = param_2 + (int)param_4 * 0x14;
  fVar7 = (local_f0[0] - local_f0[4]) * 100.0;
  fVar10 = (local_f0[2] - local_f0[6]) * 100.0;
  fVar8 = (local_f0[4] - local_f0[8]) * 100.0;
  fVar11 = (local_f0[6] - local_f0[10]) * 100.0;
  local_f0[0xd] = (local_f0[9] - local_f0[1]) * 100.0;
  local_f0[0xc] = (local_f0[8] - local_f0[0]) * 100.0;
  fVar13 = (local_f0[5] - local_f0[9]) * 100.0;
  local_b8 = (local_f0[10] - local_f0[2]) * 100.0;
  fVar14 = (local_f0[1] - local_f0[5]) * 100.0;
  fVar6 = fVar11 * fVar14 - fVar13 * fVar10;
  fVar9 = fVar10 * fVar8 - fVar11 * fVar7;
  fVar12 = fVar13 * fVar7 - fVar14 * fVar8;
  fVar15 = fVar6 * fVar6 + fVar12 * fVar12 + fVar9 * fVar9;
  if (10.0 <= fVar15) {
    local_b0[0] = fVar9 * fVar10 - fVar12 * fVar14;
    local_b0[0xd] = fVar12 * fVar7 - fVar10 * fVar6;
    local_b0[0xe] = fVar14 * fVar6 - fVar9 * fVar7;
    local_b0[2] = local_b0[0xe];
    local_b0[1] = local_b0[0xd];
    local_b0[3] = local_b0[0xd] * local_f0[1] + local_b0[0] * local_f0[0] +
                  local_b0[0xe] * local_f0[2];
    local_b0[4] = fVar9 * fVar11 - fVar12 * fVar13;
    local_b0[5] = fVar12 * fVar8 - fVar11 * fVar6;
    local_b0[6] = fVar13 * fVar6 - fVar9 * fVar8;
    local_b0[7] = local_b0[6] * local_f0[6] + local_b0[5] * local_f0[5] + local_f0[4] * local_b0[4];
    local_b0[8] = fVar9 * local_b8 - fVar12 * local_f0[0xd];
    local_b0[9] = fVar12 * local_f0[0xc] - local_b8 * fVar6;
    local_b0[10] = local_f0[0xd] * fVar6 - fVar9 * local_f0[0xc];
    local_b0[0xb] =
         local_b0[10] * local_f0[10] + local_b0[9] * local_f0[9] + local_b0[8] * local_f0[8];
    if ((local_b0[0xe] * local_f0[10] + local_b0[0xd] * local_f0[9] + local_b0[0] * local_f0[8]) -
        local_b0[3] < 0.0) {
      local_b0[0] = -0.0 - local_b0[0];
      local_b0[3] = -0.0 - local_b0[3];
      local_b0[4] = -0.0 - local_b0[4];
      local_b0[1] = -0.0 - local_b0[0xd];
      local_b0[7] = -0.0 - local_b0[7];
      local_b0[2] = -0.0 - local_b0[0xe];
      local_b0[5] = -0.0 - local_b0[5];
      local_b0[8] = -0.0 - local_b0[8];
      local_b0[6] = -0.0 - local_b0[6];
      local_b0[0xb] = -0.0 - local_b0[0xb];
      local_b0[9] = -0.0 - local_b0[9];
      local_b0[10] = -0.0 - local_b0[10];
    }
    cVar1 = local_b0[3] < 0.0;
    if (local_b0[7] < 0.0) {
      cVar1 = cVar1 + '\x01';
    }
    if (local_b0[0xb] < 0.0) {
      cVar1 = cVar1 + '\x01';
    }
    if (cVar1 == '\x01') {
      pfVar5 = local_60 + 1;
      iVar3 = 0;
      iVar4 = 0;
      do {
        fVar7 = *(float *)((int)local_b0 + iVar3 + 4);
        fVar8 = *(float *)((int)local_b0 + iVar3 + 8);
        iVar2 = (iVar4 + 1) % 3;
        fVar11 = fVar8 * fVar9 - fVar7 * fVar12;
        fVar10 = *(float *)((int)local_b0 + iVar3);
        fVar8 = fVar12 * fVar10 - fVar8 * fVar6;
        *pfVar5 = fVar8;
        pfVar5[1] = fVar7 * fVar6 - fVar9 * fVar10;
        pfVar5[-1] = fVar11;
        pfVar5[2] = 1.0;
        fVar7 = *(float *)((int)local_f0 + iVar3 + 8) * pfVar5[1] +
                *(float *)((int)local_f0 + iVar3 + 4) * fVar8 +
                *(float *)((int)local_f0 + iVar3) * fVar11;
        pfVar5[2] = fVar7;
        local_b0[0xc] = -0.0 - pfVar5[-1];
        fVar8 = local_f0[iVar2 * 4 + 2] * (-0.0 - pfVar5[1]) +
                local_f0[iVar2 * 4 + 1] * (-0.0 - *pfVar5) +
                local_f0[iVar2 * 4] * (-0.0 - pfVar5[-1]);
        pfVar5[6] = fVar8;
        if ((((0.0 <= fVar7) && (0.0 <= fVar8)) || ((fVar7 <= 0.0 && (fVar8 <= 0.0)))) &&
           (0.0 <= *(float *)((int)local_b0 + iVar3 + 0xc))) {
          if (iVar4 == 0) goto LAB_00669160;
          if (iVar4 == 1) {
            FUN_00668690(param_4,param_2);
            return param_1;
          }
          if (iVar4 == 2) goto LAB_00669160;
        }
        iVar3 = iVar3 + 0x10;
        pfVar5 = pfVar5 + 8;
        iVar4 = iVar4 + 1;
      } while (iVar3 < 0x30);
      if ((local_44[0] < 0.0) && (local_34 < 0.0)) {
        *(undefined4 *)(local_64 + 0x90) = 1;
        *param_1 = local_f0[4];
        param_1[1] = local_f0[5];
        param_1[2] = local_f0[6];
        return param_1;
      }
      if ((local_24 < 0.0) && (local_14 < 0.0)) {
        *(undefined4 *)(local_68 + 0x90) = 1;
        *param_1 = local_f0[8];
        param_1[1] = local_f0[9];
        param_1[2] = local_f0[10];
        return param_1;
      }
      if ((local_4 < 0.0) && (local_60[3] < 0.0)) {
        *(undefined4 *)(local_6c + 0x90) = 1;
        *param_1 = local_f0[0];
        param_1[1] = local_f0[1];
        param_1[2] = local_f0[2];
        return param_1;
      }
    }
    else {
      if (cVar1 != '\x02') {
        if (cVar1 == '\x03') {
          *(undefined4 *)(local_6c + 0x90) = 1;
          *(undefined4 *)(local_64 + 0x90) = 1;
          *(undefined4 *)(local_68 + 0x90) = 1;
          fVar15 = (fVar9 * local_f0[1] + fVar12 * local_f0[2] + fVar6 * local_f0[0]) / fVar15;
          *param_1 = fVar6 * fVar15;
          param_1[1] = fVar9 * fVar15;
          param_1[2] = fVar12 * fVar15;
          return param_1;
        }
LAB_00668e7b:
        *param_1 = 0.0;
        param_1[1] = 0.0;
        param_1[2] = 0.0;
        return param_1;
      }
      if ((local_b0[3] < 0.0) && (local_b0[0xb] < 0.0)) {
        if (0.0 <= local_b0[7]) {
          FUN_00668690(param_4,param_2);
          return param_1;
        }
        goto LAB_00668e7b;
      }
    }
  }
  else if ((fVar8 * fVar7 + fVar11 * fVar10 + fVar13 * fVar14 <= 0.0) &&
          (local_f0[0xc] * fVar8 + local_b8 * fVar11 + local_f0[0xd] * fVar13 < 0.0))
  goto LAB_00669167;
LAB_00669160:
  param_4 = param_3;
LAB_00669167:
  FUN_00668690(param_4,param_2);
  return param_1;
}

