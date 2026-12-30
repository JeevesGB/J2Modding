// FUN_005cf450 at 005cf450

int FUN_005cf450(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *in_EAX;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  puVar2 = param_1;
  puVar4 = (undefined4 *)*in_EAX;
  puVar3 = puVar4;
  if ((undefined4 *)puVar4[1] != (undefined4 *)0x0) {
    pbVar8 = (byte *)*param_1;
    puVar9 = (undefined4 *)puVar4[1];
    param_1 = puVar4;
    do {
      pbVar5 = (byte *)puVar9[4];
      pbVar7 = pbVar8;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_005cf495:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_005cf49a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_005cf495;
        pbVar5 = pbVar5 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_005cf49a:
      if (iVar6 < 0) {
        puVar10 = (undefined4 *)puVar9[3];
      }
      else {
        puVar10 = (undefined4 *)puVar9[2];
        param_1 = puVar9;
      }
      puVar9 = puVar10;
      puVar3 = param_1;
    } while (puVar10 != (undefined4 *)0x0);
  }
  param_1 = puVar3;
  if (param_1 != puVar4) {
    pbVar8 = (byte *)param_1[4];
    pbVar5 = (byte *)*puVar2;
    do {
      bVar1 = *pbVar5;
      bVar11 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_005cf4e0:
        iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_005cf4e5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar11 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_005cf4e0;
      pbVar5 = pbVar5 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    iVar6 = 0;
LAB_005cf4e5:
    if (-1 < iVar6) {
      puVar4 = param_1;
    }
  }
  return (int)puVar4;
}

