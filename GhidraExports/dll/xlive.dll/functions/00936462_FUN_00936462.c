// FUN_00936462 at 00936462

undefined4
FUN_00936462(int *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,int param_7
            ,uint *param_8,uint *param_9)

{
  undefined4 uVar1;
  int iVar2;
  uint *in_EAX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int local_108 [16];
  uint local_c8 [16];
  uint local_88 [17];
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  uint *local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint *local_18;
  uint *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[5] = 0;
  local_88[6] = 0;
  local_88[7] = 0;
  local_88[8] = 0;
  local_88[9] = 0;
  local_88[10] = 0;
  local_88[0xb] = 0;
  local_88[0xc] = 0;
  local_88[0xd] = 0;
  local_88[0xe] = 0;
  local_88[0xf] = 0;
  piVar7 = param_1;
  uVar11 = param_2;
  do {
    local_88[*piVar7] = local_88[*piVar7] + 1;
    piVar7 = piVar7 + 1;
    uVar11 = uVar11 - 1;
  } while (uVar11 != 0);
  if (local_88[0] == param_2) {
    *param_6 = 0;
    *in_EAX = 0;
  }
  else {
    local_c = *in_EAX;
    uVar11 = 1;
    do {
      if (local_88[uVar11] != 0) break;
      uVar11 = uVar11 + 1;
    } while (uVar11 < 0x10);
    local_8 = uVar11;
    if (local_c < uVar11) {
      local_c = uVar11;
    }
    local_30 = 0xf;
    do {
      if (local_88[local_30] != 0) break;
      local_30 = local_30 - 1;
    } while (local_30 != 0);
    if (local_30 < local_c) {
      local_c = local_30;
    }
    uVar5 = local_c;
    *in_EAX = local_c;
    local_40 = 1 << ((byte)uVar11 & 0x1f);
    for (; uVar11 < local_30; uVar11 = uVar11 + 1) {
      if ((int)(local_40 - local_88[uVar11]) < 0) {
        return 0xfffffffd;
      }
      local_40 = (local_40 - local_88[uVar11]) * 2;
    }
    local_2c = local_30 * 4;
    uVar11 = local_88[local_30];
    local_40 = local_40 - uVar11;
    if (local_40 < 0) {
      return 0xfffffffd;
    }
    local_88[local_30] = uVar11 + local_40;
    iVar3 = 0;
    iVar12 = local_30 - 1;
    local_c8[1] = 0;
    if (iVar12 != 0) {
      iVar13 = 0;
      do {
        iVar3 = iVar3 + *(int *)((int)local_88 + iVar13 + 4);
        iVar12 = iVar12 + -1;
        *(int *)((int)local_c8 + iVar13 + 8) = iVar3;
        iVar13 = iVar13 + 4;
      } while (iVar12 != 0);
    }
    uVar11 = 0;
    do {
      iVar3 = *param_1;
      local_18 = (uint *)(param_1 + 1);
      if (iVar3 != 0) {
        uVar8 = local_c8[iVar3];
        param_9[uVar8] = uVar11;
        local_c8[iVar3] = uVar8 + 1;
      }
      uVar11 = uVar11 + 1;
      param_1 = (int *)local_18;
    } while (uVar11 < param_2);
    iVar3 = *(int *)((int)local_c8 + local_2c);
    param_1 = (int *)0xffffffff;
    local_18 = param_9;
    uVar11 = 0;
    iVar12 = -uVar5;
    local_34 = 0;
    local_c8[0] = 0;
    local_108[0] = 0;
    local_14 = (uint *)0x0;
    local_10 = 0;
    if ((int)local_8 <= (int)local_30) {
      local_3c = local_8 - 1;
      local_28 = local_88 + local_8;
      uVar4 = local_30;
      uVar8 = local_30;
      do {
        local_30 = uVar8;
        local_1c = *local_28;
        uVar8 = local_30;
        uVar1 = local_24;
        while (local_30 = uVar4, local_24 = uVar1, local_1c != 0) {
          local_24._2_2_ = (undefined2)((uint)uVar1 >> 0x10);
          local_1c = local_1c - 1;
          local_38 = iVar12 + uVar5;
          local_30 = uVar8;
          if (local_38 < (int)local_8) {
            local_2c = iVar12 - uVar5;
            do {
              iVar13 = (int)param_1 + 1;
              local_38 = local_38 + uVar5;
              local_2c = local_2c + uVar5;
              iVar12 = iVar12 + uVar5;
              local_10 = local_30 - iVar12;
              if (uVar5 < local_30 - iVar12) {
                local_10 = uVar5;
              }
              uVar8 = local_8 - iVar12;
              uVar5 = 1 << ((byte)uVar8 & 0x1f);
              if (local_1c + 1 < uVar5) {
                iVar6 = uVar5 + (-1 - local_1c);
                local_14 = local_28;
                if (uVar8 < local_10) {
                  while (uVar8 = uVar8 + 1, uVar8 < local_10) {
                    local_14 = local_14 + 1;
                    if ((uint)(iVar6 * 2) <= *local_14) break;
                    iVar6 = iVar6 * 2 - *local_14;
                  }
                }
              }
              uVar5 = *param_8;
              local_10 = 1 << ((byte)uVar8 & 0x1f);
              if (0x5a0 < uVar5) {
                return 0xfffffffd;
              }
              if (0x5a0 < local_10) {
                return 0xfffffffd;
              }
              local_44 = local_10 + uVar5;
              if (0x5a0 < local_10 + uVar5) {
                return 0xfffffffd;
              }
              if (0xf < iVar13) {
                return 0xfffffffd;
              }
              iVar6 = param_7 + uVar5 * 8;
              local_108[iVar13] = iVar6;
              iVar2 = local_2c;
              local_14 = (uint *)iVar6;
              local_88[0x10] = iVar13 * 4;
              *param_8 = local_44;
              if (iVar13 < 1) {
                *param_6 = iVar6;
              }
              else {
                local_24 = CONCAT31(CONCAT21(local_24._2_2_,(undefined1)local_c),(byte)uVar8);
                local_c8[iVar13] = uVar11;
                uVar11 = uVar11 >> ((byte)iVar2 & 0x1f);
                iVar6 = local_108[(int)param_1];
                local_20 = ((int)local_14 - iVar6 >> 3) - uVar11;
                *(undefined4 *)(iVar6 + uVar11 * 8) = local_24;
                *(uint *)(iVar6 + 4 + uVar11 * 8) = local_20;
                uVar11 = local_34;
              }
              uVar5 = local_c;
              param_1 = (int *)iVar13;
            } while (local_38 < (int)local_8);
          }
          bVar10 = (byte)iVar12;
          if (local_18 < param_9 + iVar3) {
            local_20 = *local_18;
            if (local_20 < param_3) {
              local_24._0_1_ = (local_20 < 0x100) - 1U & 0x60;
            }
            else {
              iVar13 = (local_20 - param_3) * 4;
              local_24._0_1_ = *(char *)(iVar13 + param_5) + 0x50;
              local_20 = *(uint *)(iVar13 + param_4);
            }
            local_18 = local_18 + 1;
          }
          else {
            local_24._0_1_ = 0xc0;
          }
          local_24 = CONCAT31(CONCAT21(local_24._2_2_,(char)local_8 - bVar10),(byte)local_24);
          iVar13 = 1 << ((char)local_8 - bVar10 & 0x1f);
          uVar5 = uVar11 >> (bVar10 & 0x1f);
          if (uVar5 < local_10) {
            puVar9 = (undefined4 *)((int)local_14 + uVar5 * 8);
            do {
              *puVar9 = local_24;
              puVar9[1] = local_20;
              uVar5 = uVar5 + iVar13;
              puVar9 = puVar9 + iVar13 * 2;
              uVar11 = local_34;
            } while (uVar5 < local_10);
          }
          uVar5 = 1 << ((byte)local_3c & 0x1f);
          while ((uVar11 & uVar5) != 0) {
            uVar11 = uVar11 ^ uVar5;
            uVar5 = uVar5 >> 1;
          }
          uVar11 = uVar11 ^ uVar5;
          local_34 = uVar11;
          for (; (uVar4 = local_30, uVar5 = local_c, uVar8 = local_30, uVar1 = local_24,
                 -1 < (int)param_1 &&
                 (((1 << ((byte)iVar12 & 0x1f)) - 1U & uVar11) != local_c8[(int)param_1]));
              param_1 = (int *)((int)param_1 + -1)) {
            iVar12 = iVar12 - local_c;
          }
        }
        local_8 = local_8 + 1;
        local_28 = local_28 + 1;
        local_3c = local_3c + 1;
        uVar4 = local_30;
      } while ((int)local_8 <= (int)local_30);
    }
    if ((local_40 != 0) && (local_30 != 1)) {
      return 0xfffffffb;
    }
  }
  return 0;
}

