// FUN_0055cb1d at 0055cb1d

undefined4 FUN_0055cb1d(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  iVar3 = 4;
  bVar7 = true;
  piVar5 = (int *)(param_1 + 0x54);
  piVar6 = (int *)(param_2 + 0x54);
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar7 = *piVar5 == *piVar6;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    iVar3 = 4;
    bVar7 = true;
    piVar5 = (int *)(param_1 + 0x44);
    piVar6 = (int *)(param_2 + 0x44);
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *piVar5 == *piVar6;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      pbVar4 = (byte *)(param_2 + 0x164);
      pbVar2 = (byte *)(param_1 + 0x164);
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_0055cb72:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0055cb77;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_0055cb72;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0055cb77:
      if (iVar3 == 0) {
        iVar3 = 5;
        bVar7 = true;
        piVar5 = (int *)(param_1 + 0x15);
        piVar6 = (int *)(param_2 + 0x15);
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *piVar5 == *piVar6;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          return 1;
        }
      }
    }
  }
  return 0;
}

