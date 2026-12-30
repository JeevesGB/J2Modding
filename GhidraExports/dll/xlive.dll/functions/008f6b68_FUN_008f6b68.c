// FUN_008f6b68 at 008f6b68

byte * __thiscall FUN_008f6b68(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  short *psVar5;
  bool bVar6;
  
  param_1 = param_2 * 0x80 + 0xa0 + param_1;
  pbVar1 = *(byte **)(param_1 + 0x60);
  uVar3 = (uint)*(byte *)(param_1 + 0x6a);
  if (pbVar1 != (byte *)0x0) {
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      if ((pbVar1[2] != 0) && ((*pbVar1 & 4) == 0)) {
        iVar2 = 3;
        bVar6 = true;
        pbVar4 = pbVar1 + 0xd6;
        psVar5 = (short *)(param_3 + 10);
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar6 = *(short *)pbVar4 == *psVar5;
          pbVar4 = pbVar4 + 2;
          psVar5 = psVar5 + 1;
        } while (bVar6);
        if ((bVar6) && (*(int *)(pbVar1 + 200) == param_4)) {
          return pbVar1;
        }
      }
      pbVar1 = pbVar1 + 0x138;
    }
  }
  return (byte *)0x0;
}

