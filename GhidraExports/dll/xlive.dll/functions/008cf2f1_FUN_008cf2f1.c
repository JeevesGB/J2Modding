// FUN_008cf2f1 at 008cf2f1

int FUN_008cf2f1(int *param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar2 = *param_1;
  piVar1 = param_1 + 1;
  if ((iVar2 != 0) && (param_1 = (int *)0x0, param_2 != 0)) {
    puVar5 = (undefined4 *)(param_3 + 0x54);
    do {
      if (iVar2 == puVar5[-1]) {
        bVar8 = false;
        iVar3 = 0;
        bVar9 = true;
        iVar4 = iVar2;
        pbVar6 = (byte *)*piVar1;
        pbVar7 = (byte *)*puVar5;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar8 = *pbVar6 < *pbVar7;
          bVar9 = *pbVar6 == *pbVar7;
          pbVar6 = pbVar6 + 1;
          pbVar7 = pbVar7 + 1;
        } while (bVar9);
        if (!bVar9) {
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        }
        if (iVar3 == 0) {
          return (int)param_1 * 0x78 + param_3;
        }
      }
      param_1 = (int *)((int)param_1 + 1);
      puVar5 = puVar5 + 0x1e;
    } while (param_1 < param_2);
  }
  return 0;
}

