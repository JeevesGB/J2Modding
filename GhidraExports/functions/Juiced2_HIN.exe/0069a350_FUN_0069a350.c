// FUN_0069a350 at 0069a350

undefined * FUN_0069a350(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar2 = 0;
  if (0 < DAT_007cbed0) {
    puVar6 = &DAT_007c8d30;
    do {
      pbVar3 = (byte *)*puVar6;
      pbVar5 = param_1;
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_0069a394:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0069a399;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_0069a394;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0069a399:
      if (iVar4 == 0) {
        return &DAT_007c8cd0 + iVar2 * 100;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 0x19;
    } while (iVar2 < DAT_007cbed0);
  }
  return (undefined *)0x0;
}

