// FUN_00992674 at 00992674

undefined4 __thiscall FUN_00992674(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint local_20;
  int local_1c;
  int local_18;
  undefined4 local_10;
  ushort *local_c;
  byte local_5;
  
  local_10 = 0;
  local_c = (ushort *)0x0;
  if ((*(int *)(param_1 + 0x7c) < 0) || (1 < *(int *)(param_1 + 0x7c))) {
    local_10 = 0x80155206;
    goto LAB_009928a1;
  }
  if ((*(uint *)(param_1 + 0x58) & 0x10) != 0) {
    if ((*(uint *)(param_1 + 0x58) & 1) != 0) {
      if (((*(int *)(param_1 + 0x48) != 0) || (*(int *)(param_1 + 0x4c) != 0)) &&
         ((*(int *)(param_2 + 8) != *(int *)(param_1 + 0x48) ||
          (*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0x4c))))) {
        local_10 = 0x80070057;
        goto LAB_009928a1;
      }
    }
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 8);
    puVar1 = (uint *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0xc);
    FUN_0055ab46(puVar1);
    lVar4 = (ulonglong)*(uint *)(param_2 + 0x10) * 10000000;
    uVar5 = (uint)lVar4;
    uVar8 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)(param_1 + 0x54) =
         *(int *)(param_1 + 0x54) + (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar8,uVar5);
    local_c = (ushort *)FUN_00543191(0xf86);
    if (local_c == (ushort *)0x0) {
      local_10 = 0x8007000e;
      goto LAB_009928a1;
    }
    uVar6 = FUN_005453ee(1);
    uVar8 = *(uint *)(param_1 + 8);
    uVar5 = *(uint *)(param_1 + 0xc);
    iVar7 = FUN_0097d472(6,uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 |
                           uVar5 << 0x18,
                         uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                         uVar8 << 0x18,*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c),*(undefined2 *)(param_2 + 0x10),0xf86,
                         local_c,0);
    local_10 = FUN_00992ab2(0,iVar7);
    FUN_005453ee(uVar6);
    if (iVar7 != 0) goto LAB_009928a1;
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x58);
    **(uint **)(param_2 + 0x18) = (uint)*local_c;
    *(int *)(*(int *)(param_2 + 0x18) + 4) = *(int *)(param_2 + 0x18) + 8;
    uVar8 = **(int **)(param_2 + 0x18) * 0x18 + 8;
    local_20 = 0;
    if (*local_c != 0) {
      local_1c = 0;
      local_18 = 0;
      do {
        puVar11 = (undefined4 *)(*(int *)(*(int *)(param_2 + 0x18) + 4) + local_1c);
        puVar10 = (undefined4 *)(*(int *)(local_c + 1) + local_18);
        puVar11[3] = 0;
        puVar11[2] = (uint)*(byte *)(puVar10 + 2);
        *puVar11 = *puVar10;
        puVar11[1] = puVar10[1];
        puVar11[4] = *(int *)(param_2 + 0x18) + uVar8;
        local_5 = 0;
        if (*(char *)((int)puVar10 + 9) != '\0') {
          do {
            iVar7 = (uint)local_5 * 0xc;
            iVar9 = FUN_009912f8(0xfe,*(undefined4 *)(iVar7 + *(int *)((int)puVar10 + 10)),
                                 *(undefined4 *)(iVar7 + 4 + *(int *)((int)puVar10 + 10)));
            if (iVar9 != 0) {
              iVar9 = puVar11[3];
              iVar2 = *(int *)((int)puVar10 + 10);
              iVar3 = puVar11[4];
              *(undefined4 *)(iVar3 + iVar9 * 8) = *(undefined4 *)(iVar2 + iVar7);
              *(undefined4 *)(iVar3 + 4 + iVar9 * 8) = *(undefined4 *)(iVar7 + 4 + iVar2);
              puVar11[3] = puVar11[3] + 1;
            }
            local_5 = local_5 + 1;
          } while (local_5 < *(byte *)((int)puVar10 + 9));
        }
        uVar8 = uVar8 + puVar11[3] * 8;
        if (*(uint *)(param_2 + 0x14) < uVar8) break;
        local_20 = local_20 + 1;
        local_18 = local_18 + 0xe;
        local_1c = local_1c + 0x18;
      } while (local_20 < *local_c);
    }
  }
  *(undefined4 *)(param_1 + 0x7c) = 1;
  FUN_00991afe();
LAB_009928a1:
  FUN_005431b5(local_c);
  return local_10;
}

