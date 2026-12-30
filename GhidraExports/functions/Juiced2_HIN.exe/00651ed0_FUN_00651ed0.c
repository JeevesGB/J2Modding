// FUN_00651ed0 at 00651ed0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00651ed0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 local_58;
  byte *local_54;
  uint *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_2c;
  byte *local_28;
  uint *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_50 = (uint *)param_1[1];
  if ((*local_50 & 3) != 0) {
    local_4c = param_1[3];
    local_54 = (byte *)local_50[1];
    local_58 = *param_1;
    local_48 = param_1[4];
    local_44 = param_1[5];
    local_3c = param_1[7];
    local_38 = param_1[8];
    local_34 = param_1[9];
    uVar2 = *local_50 & 3;
    if (uVar2 == 1) {
      local_3c = local_50[3];
    }
    else if (uVar2 == 2) {
      local_38 = local_50[3];
    }
    else if (uVar2 == 3) {
      local_34 = local_50[3];
    }
    FUN_00651ed0(&local_58);
    local_24 = (uint *)param_1[1];
    local_28 = (byte *)local_24[2];
    local_20 = param_1[3];
    local_2c = *param_1;
    local_1c = param_1[4];
    local_18 = param_1[5];
    local_10 = param_1[7];
    local_c = param_1[8];
    local_8 = param_1[9];
    uVar2 = *local_24 & 3;
    if (uVar2 == 1) {
      local_20 = local_24[3];
    }
    else if (uVar2 == 2) {
      local_1c = local_24[3];
    }
    else if (uVar2 == 3) {
      local_18 = local_24[3];
    }
    FUN_00651ed0(&local_2c);
    pbVar9 = (byte *)param_1[1];
    if ((*pbVar9 & 3) == 0) {
      pbVar9 = pbVar9 + 4;
    }
    else {
      pbVar9 = pbVar9 + 0x10;
    }
    if ((*local_54 & 3) == 0) {
      pbVar3 = local_54 + 4;
    }
    else {
      pbVar3 = local_54 + 0x10;
    }
    pbVar8 = local_28 + 4;
    if ((*local_28 & 3) != 0) {
      pbVar8 = local_28 + 0x10;
    }
    iVar4 = *(int *)pbVar3;
    uVar2 = 0;
    if (*(int *)(pbVar3 + 4) - iVar4 >> 2 != 0) {
      do {
        iVar4 = *(int *)(iVar4 + uVar2 * 4);
        piVar7 = *(int **)pbVar8;
        uVar6 = 0;
        uVar5 = *(int *)(pbVar8 + 4) - (int)piVar7 >> 2;
        if (uVar5 != 0) {
          do {
            if (*piVar7 == iVar4) {
              FUN_006514f0(iVar4);
              FUN_006514f0(iVar4);
              iVar1 = *(int *)(pbVar9 + 8);
              if (*(int *)(pbVar9 + 4) == *(int *)pbVar9 + iVar1 * 4) {
                uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
                if (iVar1 == 0) {
                  uVar5 = 1;
                }
                FUN_005ceab0(uVar5);
              }
              piVar7 = *(int **)(pbVar9 + 4);
              *(int **)(pbVar9 + 4) = piVar7 + 1;
              if (piVar7 != (int *)0x0) {
                *piVar7 = iVar4;
              }
              break;
            }
            uVar6 = uVar6 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar6 < uVar5);
        }
        iVar4 = *(int *)pbVar3;
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)(*(int *)(pbVar3 + 4) - iVar4 >> 2));
    }
    _DAT_007a0f70 =
         (*(int *)(pbVar3 + 4) - *(int *)pbVar3 >> 2) + _DAT_007a0f70 +
         (*(int *)(pbVar8 + 4) - *(int *)pbVar8 >> 2);
  }
  return;
}

