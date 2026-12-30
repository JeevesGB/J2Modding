// FUN_004f5782 at 004f5782

void FUN_004f5782(uint *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  bool bVar13;
  uint local_70 [16];
  uint *local_30;
  uint *local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = param_1;
  local_30 = param_2 + param_3 * 0x10;
  local_28 = local_70;
  do {
    uVar7 = *puVar1;
    uVar12 = puVar1[4];
    param_3 = puVar1[1];
    local_10 = puVar1[2];
    local_20 = puVar1[3];
    local_c = puVar1[5];
    local_8 = puVar1[6];
    local_24 = uVar12;
    local_1c = puVar1[7];
    iVar8 = 0x10;
    puVar9 = local_28;
    puVar11 = param_2;
    do {
      uVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      *puVar9 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
      puVar9 = puVar9 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    local_18 = &DAT_00a62978;
    uVar10 = 1;
    do {
      param_1 = (uint *)uVar7;
      uVar2 = param_3;
      local_24 = uVar12;
      if (0xf < uVar10 - 1) {
        local_14 = local_70[uVar10 - 3 & 0xf];
        local_2c = local_70 + (uVar10 - 1 & 0xf);
        uVar7 = local_70[uVar10 & 0xf];
        *local_2c = *local_2c +
                    ((uVar7 << 0x19 | uVar7 >> 7) ^ (uVar7 << 0xe | uVar7 >> 0x12) ^ uVar7 >> 3) +
                    ((local_14 << 0xf | local_14 >> 0x11) ^ (local_14 << 0xd | local_14 >> 0x13) ^
                    local_14 >> 10) + local_70[uVar10 - 8 & 0xf];
      }
      uVar6 = local_8;
      uVar5 = local_c;
      uVar4 = local_10;
      uVar3 = local_24;
      iVar8 = ((uVar12 << 0x1a | uVar12 >> 6) ^ (uVar12 << 0x15 | uVar12 >> 0xb) ^
              (uVar12 << 7 | uVar12 >> 0x19)) + (~uVar12 & local_8 ^ local_c & uVar12) +
              local_70[uVar10 - 1 & 0xf] + *local_18 + local_1c;
      local_18 = local_18 + 1;
      local_1c = local_8;
      local_8 = local_c;
      local_c = local_24;
      uVar12 = local_20 + iVar8;
      uVar7 = iVar8 + (((int)param_1 << 0x1e | (uint)param_1 >> 2) ^
                       ((int)param_1 << 0x13 | (uint)param_1 >> 0xd) ^
                      ((int)param_1 << 10 | (uint)param_1 >> 0x16)) +
                      ((param_3 ^ (uint)param_1) & local_10 ^ param_3 & (uint)param_1);
      local_20 = local_10;
      local_10 = param_3;
      local_24 = uVar12;
      param_3 = (uint)param_1;
      bVar13 = uVar10 < 0x40;
      uVar10 = uVar10 + 1;
    } while (bVar13);
    puVar1[7] = puVar1[7] + uVar6;
    puVar1[6] = puVar1[6] + uVar5;
    puVar1[5] = puVar1[5] + uVar3;
    puVar1[3] = puVar1[3] + uVar4;
    *puVar1 = *puVar1 + uVar7;
    param_2 = param_2 + 0x10;
    puVar1[4] = puVar1[4] + uVar12;
    puVar1[2] = puVar1[2] + uVar2;
    puVar1[1] = puVar1[1] + (int)param_1;
  } while (param_2 < local_30);
  return;
}

