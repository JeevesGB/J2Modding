// FUN_0052471d at 0052471d

void FUN_0052471d(int *param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  piVar1 = param_1;
  if (param_2 == 0) {
    param_1[1] = *param_1;
  }
  else if ((uint)param_1[2] < param_2) {
    puVar2 = (undefined4 *)FUN_00401086(param_2 * 0x34);
    piVar3 = (int *)((param_1[1] - *param_1) / 0x34);
    if (*param_1 != 0) {
      param_1 = piVar3;
      if (param_2 <= piVar3) {
        param_1 = (int *)param_2;
      }
      if (param_1 != (int *)0x0) {
        iVar6 = 0;
        puVar4 = puVar2;
        do {
          if (puVar4 != (undefined4 *)0x0) {
            puVar7 = (undefined4 *)(*piVar1 + iVar6);
            puVar8 = puVar4;
            for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
          }
          iVar6 = iVar6 + 0x34;
          puVar4 = puVar4 + 0xd;
          param_1 = (int *)((int)param_1 + -1);
        } while (param_1 != (int *)0x0);
      }
      FUN_0056e3b0(*piVar1);
    }
    *piVar1 = (int)puVar2;
    piVar1[1] = (int)(puVar2 + (int)piVar3 * 0xd);
    piVar1[2] = param_2;
  }
  else if (param_2 < (uint)((param_1[1] - *param_1) / 0x34)) {
    param_1[1] = param_2 * 0x34 + *param_1;
  }
  return;
}

