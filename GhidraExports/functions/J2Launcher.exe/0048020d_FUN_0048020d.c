// FUN_0048020d at 0048020d

void FUN_0048020d(uint param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = param_1;
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar2 = uVar3 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar2;
  if (uVar2 < uVar3) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  uVar2 = uVar3 >> 3 & 0x3f;
  if (uVar2 != 0) {
    uVar3 = 0x40 - uVar2;
    puVar6 = (undefined4 *)(uVar2 + 0x18 + param_1);
    if (param_3 < uVar3) goto LAB_004802ad;
    puVar5 = param_2;
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar2 = uVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    FUN_0047f95e(param_1,param_1 + 0x18);
    param_2 = (undefined4 *)((int)param_2 + uVar3);
    param_3 = param_3 - uVar3;
  }
  if (0x3f < param_3) {
    param_1 = param_3 >> 6;
    do {
      puVar6 = param_2;
      puVar5 = (undefined4 *)(iVar1 + 0x18);
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_0047f95e(iVar1,(undefined4 *)(iVar1 + 0x18));
      param_2 = param_2 + 0x10;
      param_3 = param_3 - 0x40;
      param_1 = param_1 - 1;
    } while (param_1 != 0);
  }
  puVar6 = (undefined4 *)(iVar1 + 0x18);
LAB_004802ad:
  for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar6 = *param_2;
    param_2 = param_2 + 1;
    puVar6 = puVar6 + 1;
  }
  for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  return;
}

