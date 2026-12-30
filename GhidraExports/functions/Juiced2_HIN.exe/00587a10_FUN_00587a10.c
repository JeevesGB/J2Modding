// FUN_00587a10 at 00587a10

undefined4 * FUN_00587a10(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  piVar1 = param_1;
  if (param_2 == 0) {
    param_1[1] = *param_1;
    return (undefined4 *)*param_1;
  }
  if ((uint)param_1[2] < param_2) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(param_2 * 0x44,0x10,0,0,piVar2);
    piVar2 = (int *)((param_1[1] - *param_1) / 0x44);
    if (*param_1 != 0) {
      param_1 = piVar2;
      if (param_2 <= piVar2) {
        param_1 = (int *)param_2;
      }
      if (param_1 != (int *)0x0) {
        iVar5 = 0;
        puVar4 = puVar3;
        do {
          if (puVar4 != (undefined4 *)0x0) {
            puVar7 = (undefined4 *)(*piVar1 + iVar5);
            puVar8 = puVar4;
            for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
          }
          iVar5 = iVar5 + 0x44;
          puVar4 = puVar4 + 0x11;
          param_1 = (int *)((int)param_1 + -1);
        } while (param_1 != (int *)0x0);
      }
      FUN_0056e3b0(*piVar1);
    }
    *piVar1 = (int)puVar3;
    piVar1[1] = (int)(puVar3 + (int)piVar2 * 0x11);
    piVar1[2] = param_2;
  }
  else {
    iVar5 = param_1[1] - *param_1;
    puVar3 = (undefined4 *)(iVar5 * 0x78787879);
    if (param_2 < (uint)(iVar5 / 0x44)) {
      puVar3 = (undefined4 *)(*param_1 + param_2 * 0x44);
      param_1[1] = (int)puVar3;
      return puVar3;
    }
  }
  return puVar3;
}

