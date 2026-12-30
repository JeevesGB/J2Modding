// FUN_0099c9d3 at 0099c9d3

uint FUN_0099c9d3(ushort *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar7 = (int)param_1;
  puVar1 = *(undefined4 **)((int)param_1 + 8);
  local_8 = 0;
  local_c = 0;
  param_1 = (ushort *)0x0;
  uVar3 = FUN_005453ee(1);
  if ((*(byte *)(iVar7 + 4) & 1) == 0) {
    memset(*(void **)(iVar7 + 0xc),0,*(size_t *)(iVar7 + 0x10));
    iVar6 = puVar1[5];
    local_10 = FUN_00543057(0,iVar6 * 0xc,&local_c);
    if (-1 < (int)local_10) {
      FUN_0099c2e7(local_c,iVar6 * 0xc,puVar1[6],puVar1[5]);
      uVar4 = FUN_0099c2ac(puVar1[5],puVar1[6],*(undefined4 *)(iVar7 + 0x14));
      local_10 = FUN_00543057(0,uVar4,&param_1);
      if (-1 < (int)local_10) {
        if (puVar1[1] == 2) {
          local_20 = puVar1[5];
        }
        else {
          local_20 = 1;
        }
        local_18 = 0;
        if (local_20 != 0) {
          local_1c = 0;
          do {
            iVar6 = puVar1[1];
            if (iVar6 == 0) {
              local_8 = FUN_0097db09(*puVar1,puVar1[2],puVar1[3],*(undefined4 *)(iVar7 + 0x14),
                                     puVar1[5],local_c,uVar4,param_1,0);
            }
            else {
              if (iVar6 == 1) {
                uVar11 = puVar1[5];
                uVar10 = *(undefined4 *)(iVar7 + 0x14);
                uVar9 = puVar1[3];
                uVar8 = puVar1[2];
                iVar6 = local_c;
              }
              else {
                if (iVar6 != 2) {
                  if (iVar6 == 3) {
                    local_8 = FUN_0097d991(*puVar1,puVar1[2],puVar1[3],*(undefined4 *)(iVar7 + 0x14)
                                           ,puVar1[5],local_c,uVar4,param_1,0);
                  }
                  goto LAB_0099cb2e;
                }
                uVar11 = 1;
                uVar10 = *(undefined4 *)(iVar7 + 0x14);
                uVar9 = 0;
                uVar8 = *(undefined4 *)(puVar1[4] + local_18 * 4);
                iVar6 = local_1c + local_c;
              }
              local_8 = FUN_0097d819(*puVar1,uVar8,uVar9,uVar10,uVar11,iVar6,uVar4,param_1,0);
            }
LAB_0099cb2e:
            local_10 = local_8;
            uVar5 = FUN_00992ab2(0,local_8);
            if ((int)uVar5 < 0) {
              if (0 < (int)local_10) {
                local_10 = local_10 & 0xffff | 0x80070000;
              }
              goto LAB_0099cbd1;
            }
            FUN_0099c31e(*(undefined4 *)(iVar7 + 0xc),*param_1,*(undefined4 *)(param_1 + 1),
                         *(undefined4 *)(iVar7 + 0x10));
            local_18 = local_18 + 1;
            local_1c = local_1c + 0xc;
            local_10 = uVar5;
          } while (local_18 < local_20);
        }
        if (puVar1[1] != 1) {
          puVar1[1] = 2;
        }
        uVar5 = 0;
        if (*param_1 != 0) {
          iVar7 = 0;
          do {
            if (*(int *)(iVar7 + 0xc + *(int *)(param_1 + 1)) != 0) {
              iVar6 = *(int *)(param_1 + 1) + iVar7;
              *(int *)(puVar1[4] + uVar5 * 4) =
                   *(int *)(*(int *)(iVar6 + 0xc) * 0x24 + -0x1c + *(int *)(iVar6 + 0x10)) + 1;
              uVar2 = *(uint *)(puVar1[4] + uVar5 * 4);
              if ((puVar1[3] == 0) && ((uint)puVar1[2] < uVar2)) {
                puVar1[2] = uVar2;
                puVar1[3] = 0;
              }
            }
            uVar5 = uVar5 + 1;
            iVar7 = iVar7 + 0x14;
          } while (uVar5 < *param_1);
        }
      }
    }
  }
  else {
    local_10 = 0x80070057;
  }
LAB_0099cbd1:
  FUN_005453ee(uVar3);
  FUN_005430c2(param_1);
  FUN_005430c2(local_c);
  return local_10;
}

