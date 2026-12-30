// FUN_00691b60 at 00691b60

int __fastcall FUN_00691b60(undefined4 param_1,undefined4 *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar7 = (undefined4 *)*param_2;
  iVar6 = param_2[1] - (int)puVar7 >> 3;
  iVar2 = 0;
  if (0 < iVar6) {
    do {
      pbVar5 = (byte *)*puVar7;
      pbVar3 = param_3;
      do {
        bVar1 = *pbVar3;
        bVar8 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_00691ba4:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00691ba9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar8 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_00691ba4;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_00691ba9:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar7 = puVar7 + 2;
    } while (iVar2 < iVar6);
  }
  return -1;
}

