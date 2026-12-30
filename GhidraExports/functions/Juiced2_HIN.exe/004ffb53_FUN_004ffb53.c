// FUN_004ffb53 at 004ffb53

undefined4 __fastcall FUN_004ffb53(undefined4 *param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  iVar1 = in_EAX[1] - (int)*in_EAX;
  uVar2 = iVar1 >> 1;
  uVar5 = param_1[1] - (int)*param_1 >> 1;
  uVar3 = uVar2;
  if (uVar5 <= uVar2) {
    uVar3 = uVar5;
  }
  iVar4 = uVar3 * 2;
  bVar9 = false;
  iVar6 = 0;
  bVar10 = true;
  pbVar7 = (byte *)*in_EAX;
  pbVar8 = (byte *)*param_1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *pbVar7 < *pbVar8;
    bVar10 = *pbVar7 == *pbVar8;
    pbVar7 = pbVar7 + 1;
    pbVar8 = pbVar8 + 1;
  } while (bVar10);
  if (!bVar10) {
    iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
  }
  bVar9 = iVar6 < 0;
  if (iVar6 == 0) {
    bVar9 = uVar2 < uVar5;
  }
  return CONCAT31((int3)(iVar1 >> 9),bVar9);
}

