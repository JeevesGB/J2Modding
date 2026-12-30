// FUN_0047f8c8 at 0047f8c8

void FUN_0047f8c8(int *param_1,uint param_2)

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
    puVar2 = (undefined4 *)FUN_00401086(param_2 * 0x6c);
    piVar3 = (int *)((param_1[1] - *param_1) / 0x6c);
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
            for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
          }
          iVar6 = iVar6 + 0x6c;
          puVar4 = puVar4 + 0x1b;
          param_1 = (int *)((int)param_1 + -1);
        } while (param_1 != (int *)0x0);
      }
      FUN_0056e3b0(*piVar1);
    }
    *piVar1 = (int)puVar2;
    piVar1[1] = (int)(puVar2 + (int)piVar3 * 0x1b);
    piVar1[2] = param_2;
  }
  else if (param_2 < (uint)((param_1[1] - *param_1) / 0x6c)) {
    param_1[1] = param_2 * 0x6c + *param_1;
  }
  return;
}

