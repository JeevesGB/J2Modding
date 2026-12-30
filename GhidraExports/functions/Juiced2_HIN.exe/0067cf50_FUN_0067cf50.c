// FUN_0067cf50 at 0067cf50

void FUN_0067cf50(int *param_1,byte *param_2)

{
  byte bVar1;
  int in_EAX;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = 0;
  if (0 < (int)(*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) & 0xfffffffcU)) {
    piVar5 = *(int **)(in_EAX + 8);
    do {
      pbVar4 = *(byte **)(*piVar5 + 0x38);
      pbVar2 = param_2;
      if (pbVar4 != (byte *)0x0) {
        do {
          bVar1 = *pbVar2;
          bVar7 = bVar1 < *pbVar4;
          if (bVar1 != *pbVar4) {
LAB_0067cfa0:
            iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_0067cfa5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar7 = bVar1 < pbVar4[1];
          if (bVar1 != pbVar4[1]) goto LAB_0067cfa0;
          pbVar4 = pbVar4 + 2;
          pbVar2 = pbVar2 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_0067cfa5:
        if (iVar3 == 0) {
          iVar6 = *(int *)(*(int *)(in_EAX + 8) + iVar6 * 4);
          if ((iVar6 == 0) || (iVar3 = FUN_0056f040(iVar6), iVar3 == 0)) {
            iVar6 = 0;
          }
          *param_1 = iVar6;
          return;
        }
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < *(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 2);
  }
  *param_1 = 0;
  return;
}

