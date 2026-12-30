// FUN_009d7e52 at 009d7e52

undefined4
FUN_009d7e52(int param_1,int param_2,uint param_3,int *param_4,uint *param_5,undefined **param_6)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  ushort auStack_80 [16];
  ushort local_60 [16];
  uint local_40;
  uint local_3c;
  uint local_38;
  ushort *local_34;
  uint local_30;
  undefined **local_2c;
  undefined **local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  undefined **local_10;
  uint local_c;
  uint local_8;
  
  puVar11 = local_60;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar11[0] = 0;
    puVar11[1] = 0;
    puVar11 = puVar11 + 2;
  }
  uVar5 = 0;
  if (param_3 != 0) {
    do {
      local_60[*(ushort *)(param_2 + uVar5 * 2)] = local_60[*(ushort *)(param_2 + uVar5 * 2)] + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
  }
  local_c = *param_5;
  local_1c = 0xf;
  do {
    if (local_60[local_1c] != 0) break;
    local_1c = local_1c - 1;
  } while (local_1c != 0);
  if (local_1c < *param_5) {
    local_c = local_1c;
  }
  if (local_1c == 0) {
    *(undefined4 *)*param_4 = 0x140;
    *param_4 = *param_4 + 4;
    *(undefined4 *)*param_4 = 0x140;
    *param_4 = *param_4 + 4;
    *param_5 = 1;
    return 0;
  }
  uVar5 = 1;
  local_38 = uVar5;
  do {
    if (local_60[local_38] != 0) break;
    local_38 = local_38 + 1;
  } while (local_38 < 0x10);
  uVar10 = uVar5;
  if (local_c < local_38) {
    local_c = local_38;
  }
  do {
    uVar10 = uVar10 * 2 - (uint)local_60[uVar5];
    if ((int)uVar10 < 0) {
      return 0xffffffff;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x10);
  if ((0 < (int)uVar10) && ((param_1 == 0 || (param_3 - local_60[0] != 1)))) {
    return 0xffffffff;
  }
  auStack_80[1] = 0;
  uVar5 = 2;
  do {
    *(short *)((int)auStack_80 + uVar5 + 2) =
         *(short *)((int)auStack_80 + uVar5) + *(short *)((int)local_60 + uVar5);
    uVar5 = uVar5 + 2;
  } while (uVar5 < 0x1e);
  uVar5 = 0;
  if (param_3 != 0) {
    do {
      if (*(short *)(param_2 + uVar5 * 2) != 0) {
        *(ushort *)((int)param_6 + (uint)auStack_80[*(ushort *)(param_2 + uVar5 * 2)] * 2) =
             (ushort)uVar5;
        auStack_80[*(ushort *)(param_2 + uVar5 * 2)] =
             auStack_80[*(ushort *)(param_2 + uVar5 * 2)] + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
  }
  if (param_1 == 0) {
    local_28 = param_6;
    local_2c = param_6;
    local_14 = 0x13;
  }
  else if (param_1 == 1) {
    local_2c = &PTR_DAT_00cbba9e;
    local_28 = (undefined **)(s_invalid_code_lengths_set_00cbbadc + 2);
    local_14 = 0x100;
  }
  else {
    local_14 = -1;
    local_2c = (undefined **)&DAT_00cbbd20;
    local_28 = (undefined **)&DAT_00cbbd60;
  }
  local_34 = (ushort *)0xffffffff;
  iVar4 = *param_4;
  local_30 = 1 << ((byte)local_c & 0x1f);
  local_20 = 0;
  local_8 = 0;
  local_24 = local_30;
  local_3c = local_30 - 1;
  if ((param_1 == 1) && (0x505 < local_30)) {
    return 1;
  }
  local_10 = param_6;
  uVar5 = local_38;
  do {
    do {
      do {
        cVar2 = (char)uVar5;
        bVar3 = cVar2 - (byte)local_8;
        uVar1 = *(ushort *)local_10;
        if ((int)(uint)uVar1 < local_14) {
          param_3 = (uint)CONCAT21(uVar1,bVar3) << 8;
        }
        else if (local_14 < (int)(uint)uVar1) {
          param_3 = CONCAT22(*(ushort *)((int)local_2c + (uint)*(ushort *)local_10 * 2),
                             CONCAT11(bVar3,(char)*(ushort *)
                                                   ((int)local_28 + (uint)*(ushort *)local_10 * 2)))
          ;
        }
        else {
          param_3 = CONCAT31((uint3)bVar3,0x60);
        }
        iVar7 = 1 << (cVar2 - (byte)local_8 & 0x1f);
        local_18 = local_30;
        piVar6 = (int *)(iVar4 + ((local_20 >> ((byte)local_8 & 0x1f)) + local_30) * 4);
        do {
          local_18 = local_18 - iVar7;
          piVar6 = piVar6 + -iVar7;
          *piVar6 = param_3;
        } while (local_18 != 0);
        for (uVar10 = 1 << (cVar2 - 1U & 0x1f); (local_20 & uVar10) != 0; uVar10 = uVar10 >> 1) {
        }
        if (uVar10 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = (uVar10 - 1 & local_20) + uVar10;
        }
        local_10 = (undefined **)((int)local_10 + 2);
        puVar11 = local_60 + uVar5;
        *puVar11 = *puVar11 - 1;
        local_20 = uVar10;
        if (*puVar11 == 0) {
          if (uVar5 == local_1c) {
            param_3._0_2_ = CONCAT11(cVar2 - (byte)local_8,0x40);
            param_3 = (uint)(ushort)param_3;
            while (uVar10 != 0) {
              if ((local_8 != 0) && ((ushort *)(local_3c & uVar10) != local_34)) {
                local_8 = 0;
                iVar4 = *param_4;
                param_3._0_2_ = CONCAT11((undefined1)local_c,(undefined1)param_3);
                param_3 = (uint)(ushort)param_3;
                uVar5 = local_c;
              }
              *(uint *)(iVar4 + (uVar10 >> ((byte)local_8 & 0x1f)) * 4) = param_3;
              for (uVar9 = 1 << ((char)uVar5 - 1U & 0x1f); (uVar10 & uVar9) != 0; uVar9 = uVar9 >> 1
                  ) {
              }
              if (uVar9 == 0) {
                uVar10 = 0;
              }
              else {
                uVar10 = (uVar9 - 1 & uVar10) + uVar9;
              }
            }
            *param_4 = *param_4 + local_24 * 4;
            *param_5 = local_c;
            return 0;
          }
          uVar5 = (uint)*(ushort *)(param_2 + (uint)*(ushort *)local_10 * 2);
          local_38 = uVar5;
        }
      } while (uVar5 <= local_c);
      local_40 = local_3c & uVar10;
    } while ((ushort *)local_40 == local_34);
    if (local_8 == 0) {
      local_8 = local_c;
    }
    iVar4 = iVar4 + local_30 * 4;
    iVar7 = uVar5 - local_8;
    local_18 = local_8 + iVar7;
    iVar8 = 1 << ((byte)iVar7 & 0x1f);
    if (local_18 < local_1c) {
      local_34 = local_60 + local_18;
      do {
        uVar1 = *local_34;
        if ((int)(iVar8 - (uint)uVar1) < 1) break;
        iVar7 = iVar7 + 1;
        local_18 = local_18 + 1;
        local_34 = local_34 + 1;
        iVar8 = (iVar8 - (uint)uVar1) * 2;
      } while (local_18 < local_1c);
    }
    local_30 = 1 << ((byte)iVar7 & 0x1f);
    local_24 = local_24 + local_30;
    if ((param_1 == 1) && (0x505 < local_24)) {
      return 1;
    }
    local_34 = (ushort *)local_40;
    iVar8 = local_40 * 4;
    *(byte *)(iVar8 + *param_4) = (byte)iVar7;
    *(undefined1 *)(iVar8 + 1 + *param_4) = (undefined1)local_c;
    *(short *)(iVar8 + 2 + *param_4) = (short)(iVar4 - *param_4 >> 2);
    uVar5 = local_38;
  } while( true );
}

