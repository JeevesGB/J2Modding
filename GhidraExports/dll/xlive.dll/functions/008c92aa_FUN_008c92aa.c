// FUN_008c92aa at 008c92aa

int * FUN_008c92aa(int *param_1,int *param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  piVar1 = param_1 + 1;
  iVar2 = *param_1;
  iVar3 = *param_2;
  if (((iVar2 != 0) && (iVar3 != 0)) && (param_1 = (int *)0x0, param_3 != 0)) {
    piVar6 = (int *)(param_4 + 0x30);
    do {
      if ((iVar2 == piVar6[2]) && (iVar3 == *piVar6)) {
        bVar9 = false;
        iVar4 = 0;
        bVar10 = true;
        iVar5 = iVar3;
        pbVar7 = (byte *)param_2[1];
        pbVar8 = (byte *)piVar6[1];
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar9 = *pbVar7 < *pbVar8;
          bVar10 = *pbVar7 == *pbVar8;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (bVar10);
        if (!bVar10) {
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        }
        if (iVar4 == 0) {
          bVar9 = false;
          iVar4 = 0;
          bVar10 = true;
          iVar5 = iVar2;
          pbVar7 = (byte *)*piVar1;
          pbVar8 = (byte *)piVar6[3];
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar9 = *pbVar7 < *pbVar8;
            bVar10 = *pbVar7 == *pbVar8;
            pbVar7 = pbVar7 + 1;
            pbVar8 = pbVar8 + 1;
          } while (bVar10);
          if (!bVar10) {
            iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          }
          if (iVar4 == 0) {
            return piVar6 + -0xc;
          }
        }
      }
      param_1 = (int *)((int)param_1 + 1);
      piVar6 = piVar6 + 0x1e;
    } while (param_1 < param_3);
  }
  return (int *)0x0;
}

