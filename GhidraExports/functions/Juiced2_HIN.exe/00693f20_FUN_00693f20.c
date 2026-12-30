// FUN_00693f20 at 00693f20

uint FUN_00693f20(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint local_c;
  
  piVar1 = param_1;
  if (param_2 == 0) {
    uVar2 = FUN_00692570();
    return uVar2;
  }
  if ((uint)param_1[2] < param_2) {
    piVar3 = FUN_00571db0();
    puVar4 = (undefined4 *)FUN_0056e300(param_2 * 0x50,0x10,0,0,piVar3);
    uVar2 = (param_1[1] - *param_1) / 0x50;
    if (*param_1 != 0) {
      local_c = uVar2;
      if (param_2 <= uVar2) {
        local_c = param_2;
      }
      if (local_c != 0) {
        param_1 = (int *)0x0;
        puVar6 = puVar4;
        do {
          if (puVar6 != (undefined4 *)0x0) {
            iVar7 = *piVar1;
            puVar8 = (undefined4 *)(iVar7 + (int)param_1);
            puVar10 = puVar6;
            for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar10 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar10 = puVar10 + 1;
            }
            FUN_00693c00((undefined4 *)(iVar7 + (int)param_1) + 0x10);
          }
          param_1 = param_1 + 0x14;
          puVar6 = puVar6 + 0x14;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      iVar7 = piVar1[1] - *piVar1 >> 0x1f;
      uVar9 = 0;
      if ((piVar1[1] - *piVar1) / 0x50 + iVar7 != iVar7) {
        iVar7 = 0;
        do {
          FUN_006923a0((int *)(*piVar1 + 0x40 + iVar7));
          uVar9 = uVar9 + 1;
          iVar7 = iVar7 + 0x50;
        } while (uVar9 < (uint)((piVar1[1] - *piVar1) / 0x50));
      }
      FUN_0056e3b0(*piVar1);
    }
    *piVar1 = (int)puVar4;
    piVar1[1] = (int)(puVar4 + uVar2 * 0x14);
    piVar1[2] = param_2;
  }
  else {
    if (param_2 < (uint)((param_1[1] - *param_1) / 0x50)) {
      iVar7 = param_2 * 0x50;
      uVar2 = param_2;
      do {
        FUN_006923a0((int *)(iVar7 + 0x40 + *param_1));
        uVar2 = uVar2 + 1;
        iVar7 = iVar7 + 0x50;
      } while (uVar2 < (uint)((param_1[1] - *param_1) / 0x50));
    }
    iVar7 = param_1[1] - *param_1;
    uVar2 = iVar7 * 0x66666667;
    if (param_2 < (uint)(iVar7 / 0x50)) {
      param_1[1] = param_2 * 0x50 + *param_1;
      return uVar2;
    }
  }
  return uVar2;
}

