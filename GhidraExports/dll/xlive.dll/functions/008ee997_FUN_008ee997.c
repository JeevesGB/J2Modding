// FUN_008ee997 at 008ee997

int __thiscall FUN_008ee997(int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (((param_2 != (byte *)0x0) && (*param_2 != 0)) && (0x8f < (uint)param_1[1])) {
    for (iVar2 = *param_1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      pbVar5 = *(byte **)(iVar2 + 0xc);
      pbVar3 = param_2;
      if (pbVar5 != (byte *)0x0) {
        do {
          bVar1 = *pbVar3;
          bVar6 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_008ee9de:
            iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_008ee9e3;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar6 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_008ee9de;
          pbVar5 = pbVar5 + 2;
          pbVar3 = pbVar3 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_008ee9e3:
        if (iVar4 == 0) {
          return iVar2;
        }
      }
    }
  }
  return 0;
}

