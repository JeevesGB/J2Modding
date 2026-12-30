// FUN_0055faba at 0055faba

undefined1 * FUN_0055faba(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  undefined1 local_290 [20];
  undefined4 local_27c [155];
  int local_10;
  byte *local_c;
  uint local_8;
  
  iVar3 = *param_1;
  local_c = (byte *)param_1[1];
  local_8 = 0x10;
  local_10 = iVar3;
  iVar1 = FUN_0056000c(param_3,&local_8,local_290);
  if ((0 < iVar1) && (param_1 = (int *)0x0, local_8 != 0)) {
    puVar2 = local_27c;
    do {
      if (iVar3 == puVar2[-1]) {
        bVar7 = false;
        iVar1 = 0;
        bVar8 = true;
        pbVar5 = local_c;
        pbVar6 = (byte *)*puVar2;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *pbVar5 < *pbVar6;
          bVar8 = *pbVar5 == *pbVar6;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar8);
        if (!bVar8) {
          iVar1 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        }
        iVar3 = local_10;
        if ((iVar1 == 0) && (iVar1 = *param_2, iVar1 == puVar2[3])) {
          bVar7 = false;
          iVar4 = 0;
          bVar8 = true;
          pbVar5 = (byte *)param_2[1];
          pbVar6 = (byte *)puVar2[4];
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar7 = *pbVar5 < *pbVar6;
            bVar8 = *pbVar5 == *pbVar6;
            pbVar5 = pbVar5 + 1;
            pbVar6 = pbVar6 + 1;
          } while (bVar8);
          if (!bVar8) {
            iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          }
          if (iVar4 == 0) {
            return local_290 + (int)param_1 * 0x28;
          }
        }
      }
      param_1 = (int *)((int)param_1 + 1);
      puVar2 = puVar2 + 10;
    } while (param_1 < local_8);
  }
  return (undefined1 *)0x0;
}

