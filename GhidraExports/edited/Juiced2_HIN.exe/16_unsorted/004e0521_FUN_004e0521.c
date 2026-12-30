// FUN_004e0521 at 004e0521

undefined4 __fastcall FUN_004e0521(undefined4 *param_1)

{
  undefined4 *in_EAX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  
  uVar1 = in_EAX[1] - (int)*in_EAX;
  uVar3 = param_1[1] - (int)*param_1;
  uVar2 = uVar1;
  if (uVar3 <= uVar1) {
    uVar2 = uVar3;
  }
  bVar7 = false;
  iVar4 = 0;
  bVar8 = true;
  pbVar5 = (byte *)*in_EAX;
  pbVar6 = (byte *)*param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    bVar7 = *pbVar5 < *pbVar6;
    bVar8 = *pbVar5 == *pbVar6;
    pbVar5 = pbVar5 + 1;
    pbVar6 = pbVar6 + 1;
  } while (bVar8);
  if (!bVar8) {
    iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
  }
  bVar7 = iVar4 < 0;
  if (iVar4 == 0) {
    bVar7 = uVar1 < uVar3;
  }
  return CONCAT31((int3)(uVar1 >> 8),bVar7);
}

