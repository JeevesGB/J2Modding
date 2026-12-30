// FUN_008f0046 at 008f0046

void __fastcall FUN_008f0046(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  undefined4 local_10;
  undefined2 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  pbVar3 = (byte *)(param_1 + 8);
  pbVar3[0] = 0;
  pbVar3[1] = 0;
  pbVar3[2] = 0;
  pbVar3[3] = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  iVar1 = FUN_00505161(&local_10);
  if (-1 < iVar1) {
    iVar1 = 6;
    bVar6 = false;
    iVar2 = 0;
    bVar7 = true;
    pbVar4 = (byte *)&local_10;
    pbVar5 = pbVar3;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *pbVar4 < *pbVar5;
      bVar7 = *pbVar4 == *pbVar5;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while (bVar7);
    if (!bVar7) {
      iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
    }
    if (iVar2 != 0) {
      *(undefined4 *)pbVar3 = local_10;
      *(undefined2 *)(param_1 + 0xc) = uStack_c;
      goto LAB_008f00ab;
    }
  }
  do {
    FUN_004f77d6(pbVar3,6);
    if (*(int *)pbVar3 != 0) break;
  } while (*(short *)(param_1 + 0xc) == 0);
LAB_008f00ab:
  *pbVar3 = 0;
  FUN_0045228a();
  return;
}

