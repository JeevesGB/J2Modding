// FUN_005c0df0 at 005c0df0

undefined4 FUN_005c0df0(byte *param_1)

{
  byte bVar1;
  int in_EAX;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = *(int **)(in_EAX + 0x50);
  do {
    if (piVar5 == *(int **)(in_EAX + 0x54)) {
      return 0;
    }
    pbVar2 = *(byte **)*piVar5;
    pbVar4 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_005c0e27:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_005c0e2c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_005c0e27;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_005c0e2c:
    if (iVar3 == 0) {
      return *(undefined4 *)(*piVar5 + 4);
    }
    piVar5 = piVar5 + 1;
  } while( true );
}

