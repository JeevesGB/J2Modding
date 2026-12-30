// FUN_00763a49 at 00763a49

int FUN_00763a49(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  
  FUN_0076cd20(param_1,0xffffffff,0);
  FUN_0076cd20(param_2,0xffffffff,0);
  iVar2 = 0x14;
  bVar5 = false;
  iVar1 = 0;
  bVar6 = true;
  pbVar3 = (byte *)(param_1 + 0x44);
  pbVar4 = (byte *)(param_2 + 0x44);
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pbVar3 < *pbVar4;
    bVar6 = *pbVar3 == *pbVar4;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (bVar6);
  if (!bVar6) {
    iVar1 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  }
  return iVar1;
}

