// FUN_00662a90 at 00662a90

void __thiscall FUN_00662a90(void *this,undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  float *pfVar7;
  int *piVar8;
  float *pfVar9;
  uint *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  uint local_28;
  uint *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if ((((*(float *)((int)this + 0xb2c) < (float)param_1[7] ||
         *(float *)((int)this + 0xb2c) == (float)param_1[7]) &&
       ((float)param_1[3] < *(float *)((int)this + 0xb3c) ||
        (float)param_1[3] == *(float *)((int)this + 0xb3c))) &&
      (*(float *)((int)this + 0xb34) < (float)param_1[9] ||
       *(float *)((int)this + 0xb34) == (float)param_1[9])) &&
     ((float)param_1[5] < *(float *)((int)this + 0xb44) ||
      (float)param_1[5] == *(float *)((int)this + 0xb44))) {
    pbVar5 = (byte *)param_1[1];
    if ((*pbVar5 & 3) == 0) {
      puVar10 = (uint *)(pbVar5 + 4);
    }
    else {
      puVar10 = (uint *)(pbVar5 + 0x10);
    }
    if (((*(byte *)((int)this + 0xb4c) & 1) != 0) && (local_34 = 0, *puVar10 != 0)) {
      do {
        puVar2 = *(undefined4 **)(puVar10[1] + local_34 * 4);
        iVar3 = *(int *)((int)this + 0x38);
        fVar13 = *(float *)((int)this + 0xb2c);
        piVar8 = (int *)((int)puVar2 * 0x20 + *(int *)((int)this + 0x40));
        iVar4 = *piVar8 * 0x10;
        fVar14 = *(float *)(iVar4 + iVar3);
        pfVar7 = (float *)(*(int *)((int)puVar2 * 0x20 + 4 + *(int *)((int)this + 0x40)) * 0x10 +
                          iVar3);
        pfVar9 = (float *)(piVar8[2] * 0x10 + iVar3);
        local_30 = puVar2;
        if (((fVar13 < fVar14) || ((fVar13 < *pfVar7 || (fVar13 < *pfVar9)))) &&
           ((fVar13 = *(float *)((int)this + 0xb3c), fVar14 < fVar13 ||
            ((*pfVar7 <= fVar13 && fVar13 != *pfVar7 || (*pfVar9 <= fVar13 && fVar13 != *pfVar9)))))
           ) {
          fVar13 = *(float *)(iVar4 + iVar3 + 8);
          fVar14 = *(float *)((int)this + 0xb34);
          if ((((fVar14 < fVar13) || ((fVar14 < pfVar7[2] || (fVar14 < pfVar9[2])))) &&
              ((fVar14 = *(float *)((int)this + 0xb44), fVar13 < fVar14 ||
               ((pfVar7[2] <= fVar14 && fVar14 != pfVar7[2] ||
                (pfVar9[2] <= fVar14 && fVar14 != pfVar9[2])))))) &&
             ((*(byte *)(*(int *)((int)this + 0x44) + (int)puVar2) & 0x80) == 0)) {
            FUN_005357a0(&local_30);
            pbVar5 = (byte *)(*(int *)((int)this + 0x44) + (int)puVar2);
            *pbVar5 = *pbVar5 | 0x80;
          }
        }
        local_34 = local_34 + 1;
      } while (local_34 < *puVar10);
    }
    if (((*(byte *)((int)this + 0xb4c) & 4) != 0) && (local_34 = 0, puVar10[2] != 0)) {
      do {
        puVar2 = *(undefined4 **)(puVar10[3] + local_34 * 4);
        fVar13 = *(float *)((int)this + 0xb14);
        fVar14 = *(float *)((int)this + 0xb10);
        fVar15 = *(float *)((int)this + 0xb0c);
        pfVar7 = (float *)((int)puVar2 * 0x30 + *(int *)((int)this + 0x58));
        fVar11 = pfVar7[1] * fVar14 + pfVar7[2] * fVar13 + *pfVar7 * fVar15 + pfVar7[3];
        fVar12 = pfVar7[4] * fVar15 + pfVar7[5] * fVar14 + pfVar7[6] * fVar13 + pfVar7[7];
        fVar1 = *(float *)((int)this + 0xb1c);
        fVar13 = pfVar7[8] * fVar15 + pfVar7[9] * fVar14 + pfVar7[10] * fVar13 + pfVar7[0xb];
        pfVar7 = (float *)((int)puVar2 * 0x20 + *(int *)((int)this + 0x54));
        fVar14 = fVar11 - fVar1;
        fVar15 = fVar12 - fVar1;
        fVar16 = fVar13 - fVar1;
        local_30 = puVar2;
        if (((*pfVar7 <= fVar1 + fVar11) &&
            (((fVar14 < pfVar7[4] || fVar14 == pfVar7[4] && (pfVar7[1] <= fVar1 + fVar12)) &&
             (fVar15 < pfVar7[5] || fVar15 == pfVar7[5])))) &&
           (((pfVar7[2] <= fVar1 + fVar13 && (fVar16 < pfVar7[6] || fVar16 == pfVar7[6])) &&
            ((*(byte *)((int)puVar2 + *(int *)((int)this + 0x50)) & 0x80) == 0)))) {
          FUN_005357a0(&local_30);
          pbVar5 = (byte *)(*(int *)((int)this + 0x50) + (int)puVar2);
          *pbVar5 = *pbVar5 | 0x80;
        }
        local_34 = local_34 + 1;
      } while (local_34 < puVar10[2]);
    }
    if ((*(byte *)((int)this + 0xb4c) & 2) != 0) {
      local_34 = 0;
      if (puVar10[4] != 0) {
        do {
          fVar13 = *(float *)((int)this + 0xb14);
          pfVar7 = (float *)(*(int *)(puVar10[5] + local_34 * 4) * 0xb0 + *(int *)((int)this + 0x60)
                            );
          fVar14 = *(float *)((int)this + 0xb10);
          fVar15 = *(float *)((int)this + 0xb0c);
          fVar11 = pfVar7[1] * fVar14 + pfVar7[2] * fVar13 + fVar15 * *pfVar7 + pfVar7[3];
          fVar12 = pfVar7[4] * fVar15 + pfVar7[5] * fVar14 + pfVar7[6] * fVar13 + pfVar7[7];
          fVar1 = *(float *)((int)this + 0xb1c);
          fVar13 = pfVar7[8] * fVar15 + pfVar7[9] * fVar14 + pfVar7[10] * fVar13 + pfVar7[0xb];
          fVar14 = fVar11 - fVar1;
          fVar15 = fVar12 - fVar1;
          fVar16 = fVar13 - fVar1;
          if ((((pfVar7[0xc] <= fVar1 + fVar11) && (fVar14 < pfVar7[0x10] || fVar14 == pfVar7[0x10])
               ) && ((pfVar7[0xd] <= fVar1 + fVar12 &&
                     (((fVar15 < pfVar7[0x11] || fVar15 == pfVar7[0x11] &&
                       (pfVar7[0xe] <= fVar1 + fVar13)) &&
                      (fVar16 < pfVar7[0x12] || fVar16 == pfVar7[0x12])))))) &&
             (((uint)pfVar7[0x27] & 0x80) == 0)) {
            FUN_005357a0((undefined4 *)(puVar10[5] + local_34 * 4));
            *(byte *)(pfVar7 + 0x27) = *(byte *)(pfVar7 + 0x27) | 0x80;
          }
          local_34 = local_34 + 1;
        } while (local_34 < puVar10[4]);
      }
      local_34 = 0;
      if (puVar10[6] != 0) {
        do {
          fVar13 = *(float *)((int)this + 0xb14);
          pfVar7 = (float *)(*(int *)(puVar10[7] + local_34 * 4) * 0xbc + *(int *)((int)this + 0x68)
                            );
          fVar14 = *(float *)((int)this + 0xb10);
          fVar15 = *(float *)((int)this + 0xb0c);
          local_30 = (undefined4 *)(puVar10[7] + local_34 * 4);
          fVar11 = pfVar7[1] * fVar14 + pfVar7[2] * fVar13 + fVar15 * *pfVar7 + pfVar7[3];
          fVar12 = pfVar7[4] * fVar15 + pfVar7[5] * fVar14 + pfVar7[6] * fVar13 + pfVar7[7];
          fVar1 = *(float *)((int)this + 0xb1c);
          fVar13 = pfVar7[8] * fVar15 + pfVar7[9] * fVar14 + pfVar7[10] * fVar13 + pfVar7[0xb];
          fVar14 = fVar11 - fVar1;
          fVar15 = fVar12 - fVar1;
          fVar16 = fVar13 - fVar1;
          if (((pfVar7[0x26] <= fVar1 + fVar11) && (fVar14 < pfVar7[0x2a] || fVar14 == pfVar7[0x2a])
              ) && ((((pfVar7[0x27] <= fVar1 + fVar12 &&
                      ((fVar15 < pfVar7[0x2b] || fVar15 == pfVar7[0x2b] &&
                       (pfVar7[0x28] <= fVar1 + fVar13)))) &&
                     (fVar16 < pfVar7[0x2c] || fVar16 == pfVar7[0x2c])) &&
                    (((uint)pfVar7[0x2e] & 0x80) == 0)))) {
            iVar3 = *(int *)((int)this + 0x944);
            if (*(int *)((int)this + 0x940) == *(int *)((int)this + 0x93c) + iVar3 * 4) {
              uVar6 = ((uint)(iVar3 * 3) >> 1) + 1;
              if (iVar3 == 0) {
                uVar6 = 1;
              }
              FUN_005ceab0(uVar6);
            }
            puVar2 = *(undefined4 **)((int)this + 0x940);
            *(undefined4 **)((int)this + 0x940) = puVar2 + 1;
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = *local_30;
            }
            *(byte *)(pfVar7 + 0x2e) = *(byte *)(pfVar7 + 0x2e) | 0x80;
          }
          local_34 = local_34 + 1;
        } while (local_34 < puVar10[6]);
      }
    }
    local_24 = (uint *)param_1[1];
    if ((*local_24 & 3) != 0) {
      local_20 = param_1[3];
      local_28 = local_24[1];
      local_2c = *param_1;
      local_1c = param_1[4];
      local_18 = param_1[5];
      local_10 = param_1[7];
      local_c = param_1[8];
      local_8 = param_1[9];
      uVar6 = *local_24 & 3;
      if (uVar6 == 1) {
        local_10 = local_24[3];
      }
      else if (uVar6 == 2) {
        local_c = local_24[3];
      }
      else if (uVar6 == 3) {
        local_8 = local_24[3];
      }
      FUN_00662a90(this,&local_2c);
      local_24 = (uint *)param_1[1];
      local_28 = local_24[2];
      local_20 = param_1[3];
      local_2c = *param_1;
      local_1c = param_1[4];
      local_18 = param_1[5];
      local_10 = param_1[7];
      local_c = param_1[8];
      local_8 = param_1[9];
      uVar6 = *local_24 & 3;
      if (uVar6 == 1) {
        local_20 = local_24[3];
      }
      else if (uVar6 == 2) {
        local_1c = local_24[3];
      }
      else if (uVar6 == 3) {
        local_18 = local_24[3];
      }
      FUN_00662a90(this,&local_2c);
    }
  }
  return;
}

