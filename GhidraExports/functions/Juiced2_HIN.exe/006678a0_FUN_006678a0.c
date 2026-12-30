// FUN_006678a0 at 006678a0

/* WARNING: Removing unreachable block (ram,0x00667932) */

undefined4 FUN_006678a0(void *param_1,float *param_2,undefined4 param_3,float *param_4)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *in_EAX;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float *pfVar9;
  undefined4 *puVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float local_1f0;
  uint local_1ec;
  uint local_1e4;
  uint local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_198;
  float local_194;
  float local_190;
  undefined4 *local_184;
  float local_180;
  float local_17c;
  undefined4 local_178;
  float local_174;
  float local_170;
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  int local_154;
  int local_150;
  int local_14c;
  float local_144;
  float local_140;
  float local_13c;
  undefined4 local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int local_114;
  int local_110;
  int local_10c;
  
  *(undefined4 *)((int)param_1 + 0x910) = *(undefined4 *)((int)param_1 + 0x90c);
  *(undefined4 *)((int)param_1 + 0x930) = *(undefined4 *)((int)param_1 + 0x92c);
  *(undefined4 *)((int)param_1 + 0x940) = *(undefined4 *)((int)param_1 + 0x93c);
  *(undefined4 *)((int)param_1 + 0x920) = *(undefined4 *)((int)param_1 + 0x91c);
  *(undefined4 *)((int)param_1 + 0xb2c) = *in_EAX;
  *(undefined4 *)((int)param_1 + 0xb30) = in_EAX[1];
  *(undefined4 *)((int)param_1 + 0xb34) = in_EAX[2];
  *(undefined4 *)((int)param_1 + 0xb3c) = in_EAX[4];
  *(undefined4 *)((int)param_1 + 0xb40) = in_EAX[5];
  *(undefined4 *)((int)param_1 + 0xb44) = in_EAX[6];
  fVar13 = 0.0;
  if (0.0 <= param_2[8]) {
    fVar13 = param_2[8];
  }
  fVar12 = param_2[6];
  local_140 = param_2[5] * fVar13;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[8];
  *(float *)((int)param_1 + 0xb0c) = (*param_2 + param_2[4] * fVar13 + *param_2) * 0.5;
  *(float *)((int)param_1 + 0xb10) = (fVar2 + fVar2 + local_140) * 0.5;
  *(float *)((int)param_1 + 0xb14) = (fVar3 + fVar3 + fVar12 * fVar13) * 0.5;
  *(float *)((int)param_1 + 0xb1c) = fVar4 * 0.5;
  *(float *)((int)param_1 + 0xb20) = local_170;
  *(float *)((int)param_1 + 0xb24) = local_16c;
  *(undefined4 *)((int)param_1 + 0xb28) = local_168;
  *(undefined4 *)((int)param_1 + 0xb4c) = param_3;
  puVar8 = *(undefined4 **)((int)param_1 + 0x74);
  if (puVar8 != (undefined4 *)0x0) {
    local_178 = *puVar8;
    local_180 = (float)puVar8[0x1a];
    local_174 = (float)puVar8[1];
    local_170 = (float)puVar8[2];
    local_168 = puVar8[4];
    local_164 = puVar8[5];
    local_160 = puVar8[6];
    local_17c = 0.0;
    local_184 = puVar8;
    FUN_00662a90(param_1,&local_184);
  }
  uVar7 = *(int *)((int)param_1 + 0x930) - *(int *)((int)param_1 + 0x92c) >> 2;
  local_1f0 = 0.0;
  local_1e0 = 0;
  if (uVar7 != 0) {
    do {
      iVar11 = *(int *)(*(int *)((int)param_1 + 0x92c) + local_1e0 * 4) * 0xb0 +
               *(int *)((int)param_1 + 0x60);
      *(byte *)(iVar11 + 0x9c) = *(byte *)(iVar11 + 0x9c) & 0x7f;
      if (*(int *)(iVar11 + 0xa8) == 0) {
        FUN_006a50e0(uVar7,iVar11 + 0x50);
        FUN_006a51f0((undefined4 *)((int)param_1 + 0xa4c));
        iVar11 = FUN_00670f40(&local_1dc,param_2,extraout_ECX,0.5);
        if ((((iVar11 != 0) && (local_1f0 < local_1bc)) &&
            (param_2[5] * local_1c8 + param_2[6] * local_1c4 + param_2[4] * local_1cc < 0.0)) &&
           (local_1f0 = local_1bc, param_4 != (float *)0x0)) {
          FUN_0065e290(&local_1dc);
        }
      }
      else {
        local_1e4 = 0;
        if (*(int *)(iVar11 + 0xa4) != 0) {
          local_1ec = 0;
          do {
            piVar5 = (int *)(*(int *)(iVar11 + 0xa8) + local_1ec);
            iVar6 = *(int *)(iVar11 + 0xa0);
            puVar8 = (undefined4 *)(piVar5[2] * 0x10 + iVar6);
            pfVar9 = (float *)(piVar5[1] * 0x10 + iVar6);
            puVar10 = (undefined4 *)(*piVar5 * 0x10 + iVar6);
            local_184 = (undefined4 *)*puVar10;
            local_180 = (float)puVar10[1];
            local_17c = (float)puVar10[2];
            local_174 = *pfVar9;
            local_170 = pfVar9[1];
            local_16c = pfVar9[2];
            local_164 = *puVar8;
            local_160 = puVar8[1];
            local_15c = puVar8[2];
            local_154 = piVar5[4];
            local_150 = piVar5[5];
            local_14c = piVar5[6];
            local_144 = *param_2;
            local_140 = param_2[1];
            local_13c = param_2[2];
            local_134 = param_2[4];
            local_130 = param_2[5];
            local_12c = param_2[6];
            iVar6 = FUN_006a7970((float *)&local_184,&local_144);
            if (((iVar6 != 0) && (0.0 <= local_1bc)) && (fVar13 = param_2[8], local_1bc <= fVar13))
            {
              fVar12 = param_2[5] * local_1c8 + param_2[6] * local_1c4 + param_2[4] * local_1cc;
              if (fVar12 <= 0.0) {
                fVar12 = -0.0 - fVar12 * (fVar13 - local_1bc);
              }
              else {
                fVar12 = (fVar13 - (fVar13 - local_1bc)) * fVar12;
              }
              local_1bc = fVar12;
              if (((local_1f0 < fVar12) &&
                  (param_2[5] * local_1c8 + param_2[6] * local_1c4 + local_1cc * param_2[4] < 0.0))
                 && (local_1f0 = fVar12, param_4 != (float *)0x0)) {
                FUN_0065e290(&local_1dc);
              }
            }
            local_1ec = local_1ec + 0x20;
            local_1e4 = local_1e4 + 1;
          } while (local_1e4 < *(uint *)(iVar11 + 0xa4));
        }
      }
      local_1e0 = local_1e0 + 1;
      uVar7 = *(int *)((int)param_1 + 0x930) - *(int *)((int)param_1 + 0x92c) >> 2;
    } while (local_1e0 < uVar7);
  }
  uVar7 = 0;
  if (*(int *)((int)param_1 + 0x940) - *(int *)((int)param_1 + 0x93c) >> 2 != 0) {
    do {
      iVar11 = *(int *)(*(int *)((int)param_1 + 0x93c) + uVar7 * 4) * 0xbc +
               *(int *)((int)param_1 + 0x68);
      *(byte *)(iVar11 + 0xb8) = *(byte *)(iVar11 + 0xb8) & 0x7f;
      local_13c = *(float *)(iVar11 + 0x88);
      local_144 = *(float *)(iVar11 + 0x80);
      local_138 = *(undefined4 *)(iVar11 + 0x8c);
      local_134 = *(float *)(iVar11 + 0x90);
      local_140 = *(float *)((int)param_1 + 0x38);
      local_184 = (undefined4 *)*param_2;
      local_180 = param_2[1];
      local_17c = param_2[2];
      local_174 = param_2[4];
      local_12c = (float)(*(int *)((int)param_1 + 0x70) + *(int *)(iVar11 + 0x84) * 4);
      local_170 = param_2[5];
      local_16c = param_2[6];
      iVar11 = FUN_006a7cb0((float *)&local_184,(int *)&local_144,&local_1dc);
      if (((iVar11 != 0) && (0.0 <= local_1bc)) && (fVar13 = param_2[8], local_1bc <= fVar13)) {
        fVar12 = param_2[5] * local_1c8 + param_2[6] * local_1c4 + param_2[4] * local_1cc;
        if (fVar12 <= 0.0) {
          fVar12 = -0.0 - fVar12 * (fVar13 - local_1bc);
        }
        else {
          fVar12 = (fVar13 - (fVar13 - local_1bc)) * fVar12;
        }
        local_1bc = fVar12;
        if (((local_1f0 < fVar12) &&
            (param_2[5] * local_1c8 + param_2[6] * local_1c4 + param_2[4] * local_1cc < 0.0)) &&
           (local_1f0 = fVar12, param_4 != (float *)0x0)) {
          FUN_0065e290(&local_1dc);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)((int)param_1 + 0x940) - *(int *)((int)param_1 + 0x93c) >> 2));
  }
  local_1ec = 0;
  if (*(int *)((int)param_1 + 0x920) - *(int *)((int)param_1 + 0x91c) >> 2 != 0) {
    do {
      pbVar1 = (byte *)(*(int *)(*(int *)((int)param_1 + 0x91c) + local_1ec * 4) +
                       *(int *)((int)param_1 + 0x50));
      *pbVar1 = *pbVar1 & 0x7f;
      FUN_00664a70((undefined4 *)((int)param_1 + 0x94c));
      FUN_006a51f0((undefined4 *)((int)param_1 + 0xa4c));
      iVar11 = FUN_00670f40(&local_1dc,param_2,extraout_ECX_00,0.5);
      if (((iVar11 != 0) && (local_1f0 < local_1bc)) &&
         ((param_2[5] * local_1c8 + param_2[6] * local_1c4 + local_1cc * param_2[4] < 0.0 &&
          (local_1f0 = local_1bc, param_4 != (float *)0x0)))) {
        *param_4 = local_1dc;
        param_4[1] = local_1d8;
        param_4[2] = local_1d4;
        param_4[5] = local_1c8;
        param_4[4] = local_1cc;
        param_4[6] = local_1c4;
        param_4[9] = local_1b8;
        param_4[10] = local_1b4;
        param_4[0xb] = local_1b0;
        param_4[0xc] = local_1ac;
        param_4[8] = local_1bc;
        param_4[0xd] = local_1a8;
        param_4[0xe] = local_1a4;
        param_4[0xf] = local_1a0;
        param_4[0x11] = local_198;
        param_4[0x12] = local_194;
        param_4[0x13] = local_190;
      }
      local_1ec = local_1ec + 1;
    } while (local_1ec <
             (uint)(*(int *)((int)param_1 + 0x920) - *(int *)((int)param_1 + 0x91c) >> 2));
  }
  uVar7 = 0;
  if (*(int *)((int)param_1 + 0x910) - *(int *)((int)param_1 + 0x90c) >> 2 != 0) {
    do {
      iVar11 = *(int *)(*(int *)((int)param_1 + 0x90c) + uVar7 * 4);
      pbVar1 = (byte *)(*(int *)((int)param_1 + 0x44) + iVar11);
      *pbVar1 = *pbVar1 & 0x7f;
      iVar6 = *(int *)((int)param_1 + 0x38);
      piVar5 = (int *)(iVar11 * 0x20 + *(int *)((int)param_1 + 0x40));
      puVar8 = (undefined4 *)(piVar5[2] * 0x10 + iVar6);
      puVar10 = (undefined4 *)(piVar5[1] * 0x10 + iVar6);
      pfVar9 = (float *)(*piVar5 * 0x10 + iVar6);
      local_144 = *pfVar9;
      local_140 = pfVar9[1];
      local_13c = pfVar9[2];
      local_134 = (float)*puVar10;
      local_130 = (float)puVar10[1];
      local_12c = (float)puVar10[2];
      local_124 = *puVar8;
      local_120 = puVar8[1];
      local_11c = puVar8[2];
      local_114 = piVar5[4];
      local_110 = piVar5[5];
      local_10c = piVar5[6];
      local_184 = (undefined4 *)*param_2;
      local_180 = param_2[1];
      local_17c = param_2[2];
      local_174 = param_2[4];
      local_170 = param_2[5];
      local_16c = param_2[6];
      iVar11 = FUN_006a7970(&local_144,(float *)&local_184);
      if (((iVar11 != 0) && (0.0 <= local_1bc)) && (fVar13 = param_2[8], local_1bc <= fVar13)) {
        fVar12 = param_2[5] * local_1c8 + param_2[6] * local_1c4 + param_2[4] * local_1cc;
        if (fVar12 <= 0.0) {
          local_1bc = -0.0 - fVar12 * (fVar13 - local_1bc);
        }
        else {
          local_1bc = (fVar13 - (fVar13 - local_1bc)) * fVar12;
        }
        if (((local_1f0 < local_1bc) &&
            (param_2[5] * local_1c8 + param_2[6] * local_1c4 + local_1cc * param_2[4] < 0.0)) &&
           (local_1f0 = local_1bc, param_4 != (float *)0x0)) {
          *param_4 = local_1dc;
          param_4[1] = local_1d8;
          param_4[2] = local_1d4;
          param_4[4] = local_1cc;
          param_4[5] = local_1c8;
          param_4[6] = local_1c4;
          param_4[9] = local_1b8;
          param_4[10] = local_1b4;
          param_4[0xb] = local_1b0;
          param_4[0xc] = local_1ac;
          param_4[8] = local_1bc;
          param_4[0xd] = local_1a8;
          param_4[0xe] = local_1a4;
          param_4[0xf] = local_1a0;
          param_4[0x11] = local_198;
          param_4[0x12] = local_194;
          param_4[0x13] = local_190;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)((int)param_1 + 0x910) - *(int *)((int)param_1 + 0x90c) >> 2));
  }
  if (0.0 < local_1f0) {
    return 1;
  }
  return 0;
}

