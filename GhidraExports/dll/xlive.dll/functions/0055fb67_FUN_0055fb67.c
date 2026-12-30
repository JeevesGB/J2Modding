// FUN_0055fb67 at 0055fb67

int FUN_0055fb67(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  piVar2 = param_1;
  param_1 = (int *)0x0;
  iVar1 = *piVar2;
  if (param_2 != 0) {
    puVar5 = (undefined4 *)(param_3 + 0x14);
    do {
      if (iVar1 == puVar5[-1]) {
        bVar8 = false;
        iVar3 = 0;
        bVar9 = true;
        iVar4 = iVar1;
        pbVar6 = (byte *)piVar2[1];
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
          return (int)param_1 * 0x28 + param_3;
        }
      }
      param_1 = (int *)((int)param_1 + 1);
      puVar5 = puVar5 + 10;
    } while (param_1 < param_2);
  }
  return 0;
}

