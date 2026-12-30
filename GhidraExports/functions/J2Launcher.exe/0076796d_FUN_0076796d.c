// FUN_0076796d at 0076796d

int FUN_0076796d(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  
  iVar1 = param_1[1];
  iVar2 = param_2[1];
  iVar4 = iVar2;
  if (iVar1 < iVar2) {
    iVar4 = iVar1;
  }
  bVar7 = false;
  iVar3 = 0;
  bVar8 = true;
  pbVar5 = (byte *)*param_1;
  pbVar6 = (byte *)*param_2;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pbVar5 < *pbVar6;
    bVar8 = *pbVar5 == *pbVar6;
    pbVar5 = pbVar5 + 1;
    pbVar6 = pbVar6 + 1;
  } while (bVar8);
  if (!bVar8) {
    iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
  }
  if (iVar3 == 0) {
    iVar3 = iVar1 - iVar2;
  }
  return iVar3;
}

