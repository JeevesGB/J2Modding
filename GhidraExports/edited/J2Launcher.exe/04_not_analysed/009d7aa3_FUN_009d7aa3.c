// FUN_009d7aa3 at 009d7aa3

void FUN_009d7aa3(int *param_1,uint param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  pbVar16 = (byte *)(*param_1 + -1);
  pbVar1 = pbVar16 + param_1[1] + -5;
  puVar3 = (undefined4 *)param_1[7];
  puVar19 = (undefined1 *)(param_1[3] + -1);
  puVar11 = puVar19 + (param_1[4] - param_2);
  puVar2 = puVar19 + param_1[4] + -0x101;
  iVar4 = puVar3[8];
  uVar5 = puVar3[9];
  uVar6 = puVar3[10];
  iVar18 = puVar3[0xb];
  local_8 = puVar3[0xc];
  param_2 = puVar3[0xd];
  iVar7 = puVar3[0x11];
  iVar8 = puVar3[0x12];
  uVar9 = puVar3[0x13];
  uVar10 = puVar3[0x14];
LAB_009d7b22:
  if (param_2 < 0xf) {
    pbVar17 = pbVar16 + 1;
    pbVar16 = pbVar16 + 2;
    local_8 = local_8 + ((uint)*pbVar17 << ((byte)param_2 & 0x1f)) +
              ((uint)*pbVar16 << ((byte)param_2 + 8 & 0x1f));
    param_2 = param_2 + 0x10;
  }
  uVar15 = *(uint *)(iVar7 + ((1 << ((byte)uVar9 & 0x1f)) - 1U & local_8) * 4);
  while( true ) {
    local_8 = local_8 >> ((byte)(uVar15 >> 8) & 0x1f);
    param_2 = param_2 - (uVar15 >> 8 & 0xff);
    local_14._0_1_ = (byte)uVar15;
    if ((uVar15 & 0xff) == 0) break;
    local_14._2_2_ = (ushort)(uVar15 >> 0x10);
    pbVar17 = pbVar16;
    if ((uVar15 & 0x10) != 0) {
      local_10 = (uint)local_14._2_2_;
      uVar12 = uVar15 & 0xf;
      if ((uVar15 & 0xf) != 0) {
        if (param_2 < uVar12) {
          pbVar16 = pbVar16 + 1;
          local_8 = local_8 + ((uint)*pbVar16 << ((byte)param_2 & 0x1f));
          param_2 = param_2 + 8;
        }
        uVar15 = (1 << (sbyte)uVar12) - 1U & local_8;
        local_8 = local_8 >> (sbyte)uVar12;
        local_10 = local_10 + uVar15;
        param_2 = param_2 - uVar12;
        pbVar17 = pbVar16;
      }
      if (param_2 < 0xf) {
        pbVar16 = pbVar17 + 1;
        pbVar17 = pbVar17 + 2;
        local_8 = local_8 + ((uint)*pbVar16 << ((byte)param_2 & 0x1f)) +
                  ((uint)*pbVar17 << ((byte)param_2 + 8 & 0x1f));
        param_2 = param_2 + 0x10;
      }
      uVar15 = *(uint *)(iVar8 + ((1 << ((byte)uVar10 & 0x1f)) - 1U & local_8) * 4);
      goto LAB_009d7c24;
    }
    if ((uVar15 & 0x40) != 0) {
      if ((uVar15 & 0x20) == 0) {
        param_1[6] = (int)s_invalid_literal_length_code_00cbba70;
        goto LAB_009d7dfa;
      }
      *puVar3 = 0xb;
      goto LAB_009d7e00;
    }
    uVar15 = *(uint *)(iVar7 + (((1 << ((byte)local_14 & 0x1f)) - 1U & local_8) +
                               (uint)local_14._2_2_) * 4);
  }
  local_14._2_1_ = (undefined1)(uVar15 >> 0x10);
  goto LAB_009d7dc1;
LAB_009d7c24:
  local_8 = local_8 >> ((byte)(uVar15 >> 8) & 0x1f);
  uVar12 = param_2 - (uVar15 >> 8 & 0xff);
  local_14._0_1_ = (byte)uVar15;
  local_14._2_2_ = (ushort)(uVar15 >> 0x10);
  param_2 = uVar12;
  if ((uVar15 & 0x10) != 0) goto code_r0x009d7c3c;
  if ((uVar15 & 0x40) != 0) {
    param_1[6] = (int)s_invalid_distance_code_00cbba58;
    goto LAB_009d7dfa;
  }
  uVar15 = *(uint *)(iVar8 + (((1 << ((byte)local_14 & 0x1f)) - 1U & local_8) + (uint)local_14._2_2_
                             ) * 4);
  goto LAB_009d7c24;
code_r0x009d7c3c:
  uVar15 = uVar15 & 0xf;
  pbVar16 = pbVar17;
  if (uVar12 < uVar15) {
    param_2 = uVar12 + 8;
    pbVar16 = pbVar17 + 1;
    local_8 = local_8 + ((uint)*pbVar16 << ((byte)uVar12 & 0x1f));
    if (param_2 < uVar15) {
      pbVar16 = pbVar17 + 2;
      local_8 = local_8 + ((uint)*pbVar16 << ((byte)param_2 & 0x1f));
      param_2 = uVar12 + 0x10;
    }
  }
  param_2 = param_2 - uVar15;
  uVar12 = (1 << (sbyte)uVar15) - 1U & local_8;
  local_8 = local_8 >> (sbyte)uVar15;
  uVar12 = local_14._2_2_ + uVar12;
  if (uVar12 <= (uint)((int)puVar19 - (int)puVar11)) {
    local_14 = puVar19 + -uVar12;
    do {
      local_10 = local_10 - 3;
      puVar19[1] = local_14[1];
      puVar14 = local_14 + 2;
      local_14 = local_14 + 3;
      puVar19[2] = *puVar14;
      puVar19 = puVar19 + 3;
      *puVar19 = *local_14;
    } while (2 < local_10);
    goto LAB_009d7dac;
  }
  local_c = uVar12 - ((int)puVar19 - (int)puVar11);
  if (uVar5 < local_c) {
    param_1[6] = (int)s_invalid_distance_too_far_back_00cbba38;
    pbVar17 = pbVar16;
LAB_009d7dfa:
    *puVar3 = 0x1b;
    pbVar16 = pbVar17;
LAB_009d7e00:
    iVar18 = (int)pbVar16 - (param_2 >> 3);
    iVar4 = param_2 + (param_2 >> 3) * -8;
    *param_1 = iVar18 + 1;
    param_1[3] = (int)(puVar19 + 1);
    param_1[1] = (int)(pbVar1 + (5 - iVar18));
    param_1[4] = (int)(puVar2 + (0x101 - (int)puVar19));
    puVar3[0xc] = local_8 & (1 << ((byte)iVar4 & 0x1f)) - 1U;
    puVar3[0xd] = iVar4;
    return;
  }
  iVar13 = iVar18 + -1;
  if (uVar6 == 0) {
    local_14 = (undefined1 *)(iVar13 + (iVar4 - local_c));
    if (local_c < local_10) {
      local_10 = local_10 - local_c;
      do {
        local_14 = local_14 + 1;
        puVar19 = puVar19 + 1;
        local_c = local_c - 1;
        *puVar19 = *local_14;
      } while (local_c != 0);
LAB_009d7d4b:
      local_14 = puVar19 + -uVar12;
    }
  }
  else if (uVar6 < local_c) {
    local_14 = (undefined1 *)(iVar13 + (uVar6 - local_c) + iVar4);
    local_c = local_c - uVar6;
    if (local_c < local_10) {
      local_10 = local_10 - local_c;
      do {
        local_14 = local_14 + 1;
        puVar19 = puVar19 + 1;
        local_c = local_c - 1;
        *puVar19 = *local_14;
      } while (local_c != 0);
      local_14 = (undefined1 *)(iVar18 + -1);
      if (uVar6 < local_10) {
        local_10 = local_10 - uVar6;
        local_c = uVar6;
        do {
          local_14 = local_14 + 1;
          puVar19 = puVar19 + 1;
          local_c = local_c - 1;
          *puVar19 = *local_14;
        } while (local_c != 0);
        goto LAB_009d7d4b;
      }
    }
  }
  else {
    local_14 = (undefined1 *)(iVar13 + (uVar6 - local_c));
    if (local_c < local_10) {
      local_10 = local_10 - local_c;
      do {
        local_14 = local_14 + 1;
        puVar19 = puVar19 + 1;
        local_c = local_c - 1;
        *puVar19 = *local_14;
      } while (local_c != 0);
      goto LAB_009d7d4b;
    }
  }
  if (2 < local_10) {
    iVar13 = (local_10 - 3) / 3 + 1;
    do {
      local_10 = local_10 - 3;
      puVar19[1] = local_14[1];
      puVar14 = local_14 + 2;
      local_14 = local_14 + 3;
      puVar19[2] = *puVar14;
      puVar19 = puVar19 + 3;
      iVar13 = iVar13 + -1;
      *puVar19 = *local_14;
    } while (iVar13 != 0);
  }
LAB_009d7dac:
  if (local_10 != 0) {
    puVar19 = puVar19 + 1;
    *puVar19 = local_14[1];
    if (1 < local_10) {
      local_14._2_1_ = local_14[2];
LAB_009d7dc1:
      puVar19 = puVar19 + 1;
      *puVar19 = local_14._2_1_;
    }
  }
  if ((pbVar1 <= pbVar16) || (puVar2 <= puVar19)) goto LAB_009d7e00;
  goto LAB_009d7b22;
}

