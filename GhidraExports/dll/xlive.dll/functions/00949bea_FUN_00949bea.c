// FUN_00949bea at 00949bea

void FUN_00949bea(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  float fVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  undefined1 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
  undefined1 local_30 [20];
  int local_1c;
  int local_18;
  int local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  puVar5 = param_1;
  if ((int)param_1[7] < 1) {
    return;
  }
  uVar7 = param_1[2];
  uVar3 = param_1[1];
  if ((int)uVar7 < 0) {
    uVar7 = param_1[9];
  }
  puVar1 = param_1 + 3;
  uVar6 = param_2;
  if ((*puVar1 != 0) && (uVar6 = uVar3, 0 < (int)(uVar7 - uVar3))) {
    uVar6 = (int)param_2 % (int)((uVar7 - uVar3) + 1) + uVar3;
  }
  param_2 = uVar6;
  uVar7 = param_1[7] - 1;
  if ((int)uVar7 < 0) {
    return;
  }
  puVar2 = param_1 + 8;
  puVar8 = (uint *)(uVar7 * 0x1c + *puVar2);
  param_1 = (uint *)uVar7;
  while (param_2 < *puVar8) {
    param_1 = (uint *)((int)param_1 - 1);
    puVar8 = puVar8 + -7;
    if ((int)param_1 < 0) {
      return;
    }
  }
  uVar3 = puVar5[7];
  local_8 = (int)param_1 + 1;
  if ((int)uVar3 <= (int)local_8) {
    local_8 = ~-(uint)(*puVar1 != 0) & uVar7;
  }
  if ((int)param_1 < 0) {
    return;
  }
  if ((int)uVar3 <= (int)param_1) {
    return;
  }
  if ((int)local_8 < 0) {
    return;
  }
  if ((int)uVar3 <= (int)local_8) {
    return;
  }
  iVar13 = (int)param_1 * 0x1c;
  iVar9 = *puVar2 + iVar13;
  local_18 = 0;
  local_1c = iVar9;
  if (0 < (int)puVar5[0xd]) {
    local_14 = 0;
    local_c = 0;
    do {
      if (((**(byte **)(local_14 + 4 + puVar5[0xe]) & 0x20) == 0) ||
         (param_2 == *(uint *)(iVar13 + puVar5[8]))) {
        FUN_0093ce6c(local_30);
        piVar11 = (int *)(iVar9 + 4);
        if (*piVar11 == 1) {
LAB_00949d87:
          puVar10 = (undefined1 *)(*(int *)(puVar5[8] + 0x18 + iVar13) + local_c);
        }
        else {
          if ((uint *)local_8 == param_1) {
            local_10 = 0.0;
          }
          else {
            iVar9 = *(int *)(iVar13 + puVar5[8]);
            iVar12 = param_2 - iVar9;
            local_10 = (float)iVar12;
            if (iVar12 < 0) {
              local_10 = local_10 + 4.2949673e+09;
            }
            iVar9 = *(int *)(local_8 * 0x1c + puVar5[8]) - iVar9;
            fVar4 = (float)iVar9;
            if (iVar9 < 0) {
              fVar4 = fVar4 + 4.2949673e+09;
            }
            local_10 = local_10 / fVar4;
            iVar9 = local_1c;
          }
          if (*piVar11 == 2) {
            fVar14 = (float10)FUN_0094927f(iVar9 + 0x10,local_10);
            local_10 = (float)fVar14;
          }
          iVar12 = FUN_0094950b(local_30,local_10);
          if (iVar12 == 0) goto LAB_00949d87;
          puVar10 = local_30;
        }
        piVar11 = (int *)(puVar5[0xe] + local_14);
        if ((int *)*piVar11 == (int *)0x0) {
          FUN_00942338(puVar5[6],*(undefined4 *)(piVar11[1] + 4),piVar11[2],puVar10);
        }
        else {
          (**(code **)(*(int *)*piVar11 + 0x14))();
        }
        FUN_0093d24e(local_30);
      }
      local_18 = local_18 + 1;
      local_c = local_c + 0x14;
      local_14 = local_14 + 0xc;
    } while (local_18 < (int)puVar5[0xd]);
  }
  if ((*puVar5 & 2) != 0) {
    if (param_2 == puVar5[4]) {
      FUN_00949810(puVar5,0x14);
    }
    *puVar5 = *puVar5 & 0xfffffffd;
  }
  if (param_2 == puVar5[5]) {
    FUN_00949810(puVar5,0xf);
  }
  return;
}

