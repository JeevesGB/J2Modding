// FUN_004f0def at 004f0def

int FUN_004f0def(undefined4 *param_1,uint param_2,undefined4 *param_3,int param_4,undefined4 param_5
                )

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *local_14;
  int local_c;
  
  if (*(int *)(param_4 + 4) == 0) {
    return 0;
  }
  uVar5 = (uint)param_1 & 0xfffff000;
  iVar6 = (int)param_1 - uVar5;
  uVar4 = iVar6 + param_2;
  local_c = 0;
  local_14 = (undefined4 *)0x0;
  if ((uVar5 < param_1) || (param_2 < 0x1000)) {
    param_1 = (undefined4 *)FUN_00543191(uVar4 + 0xfff & 0xfffff000);
    local_14 = param_1;
    if (param_1 == (undefined4 *)0x0) {
      local_c = -0x7ff8fff2;
      goto LAB_004f0f28;
    }
    puVar7 = param_3;
    puVar8 = (undefined4 *)((int)param_1 + iVar6);
    for (uVar9 = param_2 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar9 = param_2 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
  }
  else {
    param_1 = param_3;
  }
  uVar9 = 0;
  if (uVar4 != 0) {
    do {
      uVar2 = uVar4 - uVar9;
      uVar3 = uVar2;
      if (0xfff < uVar2) {
        uVar3 = 0x1000;
      }
      if (uVar3 + uVar9 < iVar6 + 4U) goto LAB_004f0f28;
      uVar3 = 0x1000;
      if (uVar2 < 0x1000) {
        uVar3 = uVar2;
      }
      uVar1 = *(undefined4 *)((int)param_1 + uVar9 + (uVar3 - 4));
      local_c = FUN_004f2624(uVar9 + uVar5,(undefined1 *)((int)param_1 + ((uVar9 + uVar5) - uVar5)),
                             param_5);
      if (local_c < 0) goto LAB_004f0f28;
      uVar9 = uVar9 + 0x1000;
      param_5 = uVar1;
    } while (uVar9 < uVar4);
  }
  if (param_3 != param_1) {
    puVar7 = (undefined4 *)((int)param_1 + iVar6);
    for (uVar4 = param_2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_3 = *puVar7;
      puVar7 = puVar7 + 1;
      param_3 = param_3 + 1;
    }
    for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
      *(undefined1 *)param_3 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      param_3 = (undefined4 *)((int)param_3 + 1);
    }
  }
LAB_004f0f28:
  FUN_005431b5(local_14);
  return local_c;
}

