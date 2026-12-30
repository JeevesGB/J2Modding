// FUN_00936ade at 00936ade

undefined4 FUN_00936ade(uint param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *local_14;
  byte *local_10;
  uint local_c;
  byte *local_8;
  
  piVar5 = param_6;
  iVar4 = param_5;
  local_8 = (byte *)*param_6;
  local_c = param_6[1];
  local_10 = *(byte **)(param_5 + 0x34);
  uVar11 = *(uint *)(param_5 + 0x20);
  uVar12 = *(uint *)(param_5 + 0x1c);
  if (local_10 < *(byte **)(param_5 + 0x30)) {
    local_14 = *(byte **)(param_5 + 0x30) + (-1 - (int)local_10);
  }
  else {
    local_14 = (byte *)(*(int *)(param_5 + 0x2c) - (int)local_10);
  }
  uVar8 = *(uint *)(&DAT_00459280 + param_1 * 4);
  uVar2 = *(uint *)(&DAT_00459280 + param_2 * 4);
  do {
    for (; uVar12 < 0x14; uVar12 = uVar12 + 8) {
      local_c = local_c - 1;
      uVar11 = uVar11 | (uint)*local_8 << ((byte)uVar12 & 0x1f);
      local_8 = local_8 + 1;
    }
    pbVar7 = (byte *)(param_3 + (uVar8 & uVar11) * 8);
    bVar1 = *pbVar7;
LAB_00936b85:
    uVar9 = (uint)bVar1;
    if (uVar9 != 0) {
      uVar11 = uVar11 >> (pbVar7[1] & 0x1f);
      uVar12 = uVar12 - pbVar7[1];
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) break;
        if ((bVar1 & 0x20) == 0) {
          piVar5[6] = (int)"invalid literal/length code";
          uVar8 = piVar5[1] - local_c;
          if (uVar12 >> 3 < piVar5[1] - local_c) {
            uVar8 = uVar12 >> 3;
          }
          *(uint *)(iVar4 + 0x20) = uVar11;
          *(uint *)(iVar4 + 0x1c) = uVar12 + uVar8 * -8;
          piVar5[1] = uVar8 + local_c;
          iVar3 = *piVar5;
          *piVar5 = (int)local_8 - uVar8;
          piVar5[2] = piVar5[2] + (((int)local_8 - uVar8) - iVar3);
          *(byte **)(iVar4 + 0x34) = local_10;
          return 0xfffffffd;
        }
        uVar8 = piVar5[1] - local_c;
        if (uVar12 >> 3 < piVar5[1] - local_c) {
          uVar8 = uVar12 >> 3;
        }
        param_6 = (int *)0x1;
      }
      else {
        uVar9 = uVar9 & 0xf;
        uVar10 = (*(uint *)(&DAT_00459280 + uVar9 * 4) & uVar11) + *(int *)(pbVar7 + 4);
        uVar11 = uVar11 >> (sbyte)uVar9;
        for (uVar12 = uVar12 - uVar9; uVar12 < 0xf; uVar12 = uVar12 + 8) {
          local_c = local_c - 1;
          uVar11 = uVar11 | (uint)*local_8 << ((byte)uVar12 & 0x1f);
          local_8 = local_8 + 1;
        }
        pbVar7 = (byte *)(param_4 + (uVar2 & uVar11) * 8);
        bVar1 = *pbVar7;
        uVar11 = uVar11 >> (pbVar7[1] & 0x1f);
        uVar12 = uVar12 - pbVar7[1];
        while( true ) {
          param_6 = (int *)(uint)bVar1;
          if ((bVar1 & 0x10) != 0) {
            uVar9 = (uint)param_6 & 0xf;
            param_1 = uVar11;
            for (; uVar12 < uVar9; uVar12 = uVar12 + 8) {
              local_c = local_c - 1;
              param_1 = param_1 | (uint)*local_8 << ((byte)uVar12 & 0x1f);
              local_8 = local_8 + 1;
            }
            uVar11 = param_1 >> (sbyte)uVar9;
            local_14 = local_14 + -uVar10;
            uVar12 = uVar12 - uVar9;
            pbVar6 = local_10 +
                     -((*(uint *)(&DAT_00459280 + uVar9 * 4) & param_1) + *(int *)(pbVar7 + 4));
            pbVar7 = *(byte **)(iVar4 + 0x28);
            if (pbVar6 < pbVar7) {
              do {
                pbVar6 = pbVar6 + (*(int *)(iVar4 + 0x2c) - (int)pbVar7);
              } while (pbVar6 < pbVar7);
              param_6 = (int *)(*(int *)(iVar4 + 0x2c) - (int)pbVar6);
              if (param_6 < uVar10) {
                param_5 = uVar10 - (int)param_6;
                do {
                  *local_10 = *pbVar6;
                  local_10 = local_10 + 1;
                  pbVar6 = pbVar6 + 1;
                  param_6 = (int *)((int)param_6 - 1);
                } while (param_6 != (int *)0x0);
                pbVar7 = *(byte **)(iVar4 + 0x28);
                do {
                  *local_10 = *pbVar7;
                  local_10 = local_10 + 1;
                  pbVar7 = pbVar7 + 1;
                  param_5 = param_5 + -1;
                } while (param_5 != 0);
              }
              else {
                *local_10 = *pbVar6;
                local_10[1] = pbVar6[1];
                local_10 = local_10 + 2;
                pbVar6 = pbVar6 + 2;
                param_5 = uVar10 - 2;
                do {
                  *local_10 = *pbVar6;
                  local_10 = local_10 + 1;
                  pbVar6 = pbVar6 + 1;
                  param_5 = param_5 + -1;
                } while (param_5 != 0);
              }
            }
            else {
              *local_10 = *pbVar6;
              local_10[1] = pbVar6[1];
              local_10 = local_10 + 2;
              pbVar6 = pbVar6 + 2;
              param_5 = uVar10 - 2;
              do {
                *local_10 = *pbVar6;
                local_10 = local_10 + 1;
                pbVar6 = pbVar6 + 1;
                param_5 = param_5 + -1;
              } while (param_5 != 0);
            }
            goto LAB_00936d06;
          }
          if ((bVar1 & 0x40) != 0) break;
          pbVar7 = pbVar7 + ((*(uint *)(&DAT_00459280 + (int)param_6 * 4) & uVar11) +
                            *(int *)(pbVar7 + 4)) * 8;
          bVar1 = *pbVar7;
          uVar11 = uVar11 >> (pbVar7[1] & 0x1f);
          uVar12 = uVar12 - pbVar7[1];
        }
        piVar5[6] = (int)"invalid distance code";
        uVar8 = piVar5[1] - local_c;
        if (uVar12 >> 3 < piVar5[1] - local_c) {
          uVar8 = uVar12 >> 3;
        }
        param_6 = (int *)0xfffffffd;
      }
      *(uint *)(iVar4 + 0x20) = uVar11;
      *(uint *)(iVar4 + 0x1c) = uVar12 + uVar8 * -8;
      piVar5[1] = uVar8 + local_c;
      iVar3 = *piVar5;
      *piVar5 = (int)local_8 - uVar8;
      piVar5[2] = piVar5[2] + (((int)local_8 - uVar8) - iVar3);
      *(byte **)(iVar4 + 0x34) = local_10;
      return param_6;
    }
    uVar11 = uVar11 >> (pbVar7[1] & 0x1f);
    uVar12 = uVar12 - pbVar7[1];
    *local_10 = pbVar7[4];
    local_10 = local_10 + 1;
    local_14 = local_14 + -1;
LAB_00936d06:
    if ((local_14 < (byte *)0x102) || (local_c < 10)) {
      uVar8 = piVar5[1] - local_c;
      if (uVar12 >> 3 < piVar5[1] - local_c) {
        uVar8 = uVar12 >> 3;
      }
      *(uint *)(iVar4 + 0x20) = uVar11;
      *(uint *)(iVar4 + 0x1c) = uVar12 + uVar8 * -8;
      piVar5[1] = uVar8 + local_c;
      iVar3 = *piVar5;
      *piVar5 = (int)local_8 - uVar8;
      piVar5[2] = piVar5[2] + (((int)local_8 - uVar8) - iVar3);
      *(byte **)(iVar4 + 0x34) = local_10;
      return 0;
    }
  } while( true );
  pbVar7 = pbVar7 + ((*(uint *)(&DAT_00459280 + uVar9 * 4) & uVar11) + *(int *)(pbVar7 + 4)) * 8;
  bVar1 = *pbVar7;
  goto LAB_00936b85;
}

