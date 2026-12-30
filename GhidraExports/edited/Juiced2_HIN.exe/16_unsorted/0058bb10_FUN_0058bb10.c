// FUN_0058bb10 at 0058bb10

void FUN_0058bb10(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint local_4;
  
  piVar1 = (int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  puVar5 = *(uint **)(param_1 + 0xa8);
  iVar7 = 0;
  if ((puVar5 != (uint *)0x0) && (local_4 = 0, *puVar5 != 0)) {
    do {
      if (0xf < (uint)(*(int *)(param_1 + 0x14) - *piVar1 >> 3)) {
        return;
      }
      uVar6 = puVar5[1];
      uVar8 = 0;
      if (*(int *)(iVar7 + 0xc + uVar6) != 0) {
        do {
          if (0xf < (uint)(*(int *)(param_1 + 0x14) - *piVar1 >> 3)) break;
          puVar2 = (undefined4 *)(*(int *)(iVar7 + 0x10 + uVar6) + uVar8 * 8);
          iVar3 = *(int *)(param_1 + 0x18);
          if (*(int *)(param_1 + 0x14) == *piVar1 + iVar3 * 8) {
            uVar6 = ((uint)(iVar3 * 3) >> 1) + 1;
            if (iVar3 == 0) {
              uVar6 = 1;
            }
            FUN_005a6ee0(uVar6);
          }
          puVar4 = *(undefined4 **)(param_1 + 0x14);
          *(undefined4 **)(param_1 + 0x14) = puVar4 + 2;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar2;
            puVar4[1] = puVar2[1];
          }
          uVar6 = *(uint *)(*(int *)(param_1 + 0xa8) + 4);
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(iVar7 + 0xc + uVar6));
      }
      puVar5 = *(uint **)(param_1 + 0xa8);
      local_4 = local_4 + 1;
      iVar7 = iVar7 + 0x18;
    } while (local_4 < *puVar5);
  }
  return;
}

