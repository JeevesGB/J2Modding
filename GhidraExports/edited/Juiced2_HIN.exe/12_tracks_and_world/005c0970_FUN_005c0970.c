// FUN_005c0970 at 005c0970

void FUN_005c0970(int param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  puVar8 = *(undefined4 **)(param_1 + 0x30);
  if (puVar8 != *(undefined4 **)(param_1 + 0x34)) {
    do {
      puVar3 = (undefined4 *)*puVar8;
      pbVar4 = (byte *)*puVar3;
      pbVar7 = param_2;
      do {
        bVar2 = *pbVar4;
        bVar9 = bVar2 < *pbVar7;
        if (bVar2 != *pbVar7) {
LAB_005c09b0:
          iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_005c09b5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar4[1];
        bVar9 = bVar2 < pbVar7[1];
        if (bVar2 != pbVar7[1]) goto LAB_005c09b0;
        pbVar4 = pbVar4 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar2 != 0);
      iVar5 = 0;
LAB_005c09b5:
      if (iVar5 == 0) {
        if (puVar3 != (undefined4 *)0x0) {
          iVar5 = puVar3[2];
          if (iVar5 != 0) {
            piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
            uVar6 = InterlockedDecrement(piVar1 + 1);
            if ((uVar6 & 0x3fff) == 0) {
              if (0x4000 < (uVar6 & 0x7ffc000)) {
                (**(code **)(*piVar1 + 0xc))();
              }
              FUN_0056f130();
            }
            puVar3[2] = 0;
          }
          FUN_0056e3b0((int)puVar3);
        }
        FUN_005cea60(puVar8 + 1,puVar8);
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 != *(undefined4 **)(param_1 + 0x34));
  }
  return;
}

