// FUN_00579560 at 00579560

int FUN_00579560(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int in_EAX;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  
  piVar6 = *(int **)(in_EAX + 0xc);
  do {
    if (piVar6 == *(int **)(in_EAX + 0x10)) {
      return 0;
    }
    iVar2 = *piVar6;
    pbVar3 = *(byte **)(iVar2 + 8);
    pbVar5 = param_1;
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_005795a0:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_005795a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_005795a0;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_005795a5:
    if (iVar4 == 0) {
      pbVar3 = *(byte **)(iVar2 + 0xc);
      pbVar5 = param_2;
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_005795d0:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_005795d5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_005795d0;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_005795d5:
      if (iVar4 == 0) {
        return iVar2;
      }
    }
    piVar6 = piVar6 + 1;
  } while( true );
}

