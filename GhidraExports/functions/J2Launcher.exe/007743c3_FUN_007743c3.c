// FUN_007743c3 at 007743c3

int FUN_007743c3(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar2 = *param_1 - *param_2;
  if (iVar2 == 0) {
    if (DAT_00a2f808 != 0) {
      iVar2 = *param_1;
      iVar3 = FUN_00765e7c(DAT_00a2f808);
      if (iVar2 < iVar3) {
        iVar2 = FUN_00765e8b(DAT_00a2f808,iVar2);
        iVar2 = (**(code **)(iVar2 + 4))(param_1[2],param_2[2]);
        return iVar2;
      }
    }
    pbVar4 = (byte *)param_2[2];
    pbVar5 = (byte *)param_1[2];
    do {
      bVar1 = *pbVar5;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_0077442c:
        return (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_0077442c;
      pbVar5 = pbVar5 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
  }
  return iVar2;
}

