// FUN_0069f890 at 0069f890

undefined4
FUN_0069f890(int *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
            uint *param_7,int param_8,uint *param_9,uint *param_10)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint local_fc;
  uint local_f8;
  uint *local_f4;
  int local_f0;
  uint *local_e8;
  uint local_e0;
  uint local_dc;
  int local_d8;
  undefined4 local_d4;
  uint local_c0 [32];
  int aiStack_40 [16];
  
  uVar19 = 0;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  local_c0[4] = 0;
  local_c0[5] = 0;
  local_c0[6] = 0;
  local_c0[7] = 0;
  local_c0[8] = 0;
  local_c0[9] = 0;
  local_c0[10] = 0;
  local_c0[0xb] = 0;
  local_c0[0xc] = 0;
  local_c0[0xd] = 0;
  local_c0[0xe] = 0;
  local_c0[0xf] = 0;
  uVar20 = 0;
  piVar4 = param_1;
  uVar15 = param_2;
  do {
    local_c0[*piVar4] = local_c0[*piVar4] + 1;
    piVar4 = piVar4 + 1;
    uVar15 = uVar15 - 1;
  } while (uVar15 != 0);
  if (local_c0[0] == param_2) {
    *param_6 = 0;
    *param_7 = 0;
  }
  else {
    local_f8 = 1;
    do {
      if (local_c0[local_f8] != 0) break;
      local_f8 = local_f8 + 1;
    } while (local_f8 < 0x10);
    local_fc = *param_7;
    if (*param_7 < local_f8) {
      local_fc = local_f8;
    }
    uVar15 = 0xf;
    do {
      if (local_c0[uVar15] != 0) break;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
    if (uVar15 < local_fc) {
      local_fc = uVar15;
    }
    *param_7 = local_fc;
    iVar17 = 1 << ((byte)local_f8 & 0x1f);
    for (uVar8 = local_f8; uVar8 < uVar15; uVar8 = uVar8 + 1) {
      if ((int)(iVar17 - local_c0[uVar8]) < 0) {
        return 0xfffffffd;
      }
      iVar17 = (iVar17 - local_c0[uVar8]) * 2;
    }
    iVar17 = iVar17 - local_c0[uVar15];
    if (iVar17 < 0) {
      return 0xfffffffd;
    }
    local_c0[uVar15] = local_c0[uVar15] + iVar17;
    iVar9 = 0;
    iVar16 = uVar15 - 1;
    local_c0[0x11] = 0;
    if (iVar16 != 0) {
      iVar10 = 0;
      do {
        iVar9 = iVar9 + *(int *)((int)local_c0 + iVar10 + 4);
        iVar16 = iVar16 + -1;
        *(int *)((int)local_c0 + iVar10 + 0x48) = iVar9;
        iVar10 = iVar10 + 4;
      } while (iVar16 != 0);
    }
    uVar8 = 0;
    do {
      iVar9 = *param_1;
      param_1 = param_1 + 1;
      if (iVar9 != 0) {
        uVar7 = local_c0[iVar9 + 0x10];
        param_10[uVar7] = uVar8;
        local_c0[iVar9 + 0x10] = uVar7 + 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_2);
    uVar8 = local_c0[uVar15 + 0x10];
    iVar16 = -1;
    iVar9 = -local_fc;
    local_e0 = 0;
    local_c0[0x10] = 0;
    local_e8 = param_10;
    aiStack_40[1] = 0;
    local_f0 = 0;
    local_dc = 0;
    if ((int)local_f8 <= (int)uVar15) {
      local_d8 = local_f8 - 1;
      local_f4 = local_c0 + local_f8;
      do {
        uVar7 = *local_f4;
        uVar2 = local_d4;
        while (local_d4 = uVar2, uVar7 != 0) {
          local_d4._2_2_ = (undefined2)((uint)uVar2 >> 0x10);
          uVar1 = uVar7 - 1;
          iVar10 = iVar9 + local_fc;
          if (iVar10 < (int)local_f8) {
            iVar13 = iVar9 - local_fc;
            iVar18 = iVar16;
            do {
              iVar13 = iVar13 + local_fc;
              iVar9 = iVar9 + local_fc;
              iVar10 = iVar10 + local_fc;
              iVar16 = iVar18 + 1;
              uVar19 = uVar15 - iVar9;
              if (local_fc < uVar15 - iVar9) {
                uVar19 = local_fc;
              }
              uVar11 = local_f8 - iVar9;
              uVar5 = 1 << ((byte)uVar11 & 0x1f);
              if ((uVar7 < uVar5) &&
                 (iVar6 = uVar5 + (-1 - uVar1), puVar3 = local_f4, uVar11 < uVar19)) {
                while (uVar11 = uVar11 + 1, uVar11 < uVar19) {
                  if ((uint)(iVar6 * 2) <= puVar3[1]) break;
                  iVar6 = iVar6 * 2 - puVar3[1];
                  puVar3 = puVar3 + 1;
                }
              }
              local_dc = 1 << ((byte)uVar11 & 0x1f);
              uVar19 = local_dc + *param_9;
              if (0x5a0 < uVar19) {
                return 0xfffffffc;
              }
              local_f0 = param_8 + *param_9 * 8;
              *param_9 = uVar19;
              aiStack_40[iVar18 + 2] = local_f0;
              if (iVar16 == 0) {
                *param_6 = local_f0;
              }
              else {
                uVar19 = local_e0 >> ((byte)iVar13 & 0x1f);
                iVar6 = aiStack_40[iVar16];
                local_d4._0_2_ = CONCAT11((undefined1)local_fc,(byte)uVar11);
                uVar20 = (local_f0 - iVar6 >> 3) - uVar19;
                *(undefined4 *)(iVar6 + uVar19 * 8) = local_d4;
                local_c0[iVar18 + 0x11] = local_e0;
                *(uint *)(iVar6 + 4 + uVar19 * 8) = uVar20;
              }
              iVar18 = iVar16;
              uVar19 = local_e0;
            } while (iVar10 < (int)local_f8);
          }
          bVar14 = (byte)iVar9;
          if (local_e8 < param_10 + uVar8) {
            uVar20 = *local_e8;
            if (uVar20 < param_3) {
              local_d4._0_1_ = (-(uVar20 < 0x100) & 0xa0U) + 0x60;
            }
            else {
              iVar10 = (uVar20 - param_3) * 4;
              local_d4._0_1_ = *(char *)(iVar10 + param_5) + 'P';
              uVar20 = *(uint *)(iVar10 + param_4);
            }
            local_e8 = local_e8 + 1;
          }
          else {
            local_d4._0_1_ = -0x40;
          }
          local_d4 = CONCAT31(CONCAT21(local_d4._2_2_,(char)local_f8 - bVar14),(char)local_d4);
          iVar10 = 1 << ((char)local_f8 - bVar14 & 0x1f);
          uVar7 = uVar19 >> (bVar14 & 0x1f);
          if (uVar7 < local_dc) {
            puVar12 = (undefined4 *)(local_f0 + uVar7 * 8);
            do {
              *puVar12 = local_d4;
              puVar12[1] = uVar20;
              uVar7 = uVar7 + iVar10;
              puVar12 = puVar12 + iVar10 * 2;
              uVar19 = local_e0;
            } while (uVar7 < local_dc);
          }
          uVar11 = 1 << ((byte)local_d8 & 0x1f);
          uVar7 = uVar19 & uVar11;
          while (uVar7 != 0) {
            uVar19 = uVar19 ^ uVar11;
            uVar11 = uVar11 >> 1;
            uVar7 = uVar19 & uVar11;
          }
          uVar19 = uVar19 ^ uVar11;
          uVar7 = uVar1;
          local_e0 = uVar19;
          uVar2 = local_d4;
          if (((1 << (bVar14 & 0x1f)) - 1U & uVar19) != local_c0[iVar16 + 0x10]) {
            do {
              iVar9 = iVar9 - local_fc;
              iVar18 = iVar16 + -1;
              iVar10 = iVar16 + 0xf;
              iVar16 = iVar18;
            } while (((1 << ((byte)iVar9 & 0x1f)) - 1U & uVar19) != local_c0[iVar10]);
          }
        }
        local_f4 = local_f4 + 1;
        local_d8 = local_d8 + 1;
        local_f8 = local_f8 + 1;
      } while ((int)local_f8 <= (int)uVar15);
    }
    if ((iVar17 != 0) && (uVar15 != 1)) {
      return 0xfffffffb;
    }
  }
  return 0;
}

