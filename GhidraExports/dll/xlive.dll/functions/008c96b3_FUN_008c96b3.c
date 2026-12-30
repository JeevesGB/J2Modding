// FUN_008c96b3 at 008c96b3

bool FUN_008c96b3(uint *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  
  pbVar1 = (byte *)param_1[1];
  uVar2 = *param_1;
  if (3 < uVar2) {
    iVar3 = 2;
    bVar7 = false;
    iVar4 = 0;
    bVar8 = true;
    pbVar5 = pbVar1;
    pbVar6 = &DAT_0044df74;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pbVar5 < *pbVar6;
      bVar8 = *pbVar5 == *pbVar6;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar8);
    if (!bVar8) {
      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
    }
    if ((((iVar4 == 0) && (0x3f < uVar2)) && (*(short *)pbVar1 == 0x5a4d)) &&
       (*(int *)(pbVar1 + 0x3c) + 0x40U <= uVar2)) {
      return *(int *)(pbVar1 + *(int *)(pbVar1 + 0x3c)) == 0x4550;
    }
  }
  return false;
}

