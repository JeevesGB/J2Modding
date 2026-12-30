// FUN_005dd4b0 at 005dd4b0

byte * FUN_005dd4b0(byte *param_1)

{
  byte bVar1;
  int in_EAX;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  
  pbVar4 = *(byte **)(in_EAX + 4);
  uVar6 = 0;
  pbVar2 = param_1;
  pbVar5 = pbVar4;
  if (*(uint *)(in_EAX + 0xc) != 0) {
LAB_005dd4c8:
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar4;
      if (bVar1 == *pbVar4) {
        if (bVar1 != 0) {
          bVar1 = pbVar2[1];
          bVar7 = bVar1 < pbVar4[1];
          if (bVar1 != pbVar4[1]) goto LAB_005dd4e8;
          pbVar4 = pbVar4 + 2;
          pbVar2 = pbVar2 + 2;
          if (bVar1 != 0) goto LAB_005dd4c8;
        }
        iVar3 = 0;
      }
      else {
LAB_005dd4e8:
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (iVar3 == 0) {
        return pbVar5;
      }
      if ((pbVar5[0x20] & 1) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(pbVar5 + 0x24);
      }
      uVar6 = uVar6 + 1;
      pbVar4 = pbVar5 + iVar3 + *(int *)(pbVar5 + 0x28) * 8 + 0x34;
      pbVar2 = param_1;
      pbVar5 = pbVar4;
    } while (uVar6 < *(uint *)(in_EAX + 0xc));
  }
  return (byte *)0x0;
}

