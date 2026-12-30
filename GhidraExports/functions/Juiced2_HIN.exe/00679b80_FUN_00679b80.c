// FUN_00679b80 at 00679b80

int __fastcall FUN_00679b80(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  do {
    if (param_1 == 0) {
      return 0;
    }
    pbVar4 = (byte *)(param_1 + 0x3c);
    pbVar2 = param_2;
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_00679bb5:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_00679bba;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_00679bb5;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00679bba:
    if (iVar3 == 0) {
      return param_1;
    }
    if ((*(int *)(param_1 + 0x34) != 0) &&
       (iVar3 = FUN_00679b80(*(int *)(param_1 + 0x34),param_2), iVar3 != 0)) {
      return iVar3;
    }
    param_1 = *(int *)(param_1 + 0x38);
  } while( true );
}

