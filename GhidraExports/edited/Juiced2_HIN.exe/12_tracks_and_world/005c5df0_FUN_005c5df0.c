// FUN_005c5df0 at 005c5df0

int FUN_005c5df0(int param_1,int param_2,byte *param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined1 local_c [4];
  int local_8;
  
  iVar5 = *(int *)(param_2 + 4);
  if (*(int *)(iVar5 + 0x114) == param_4) {
    pbVar3 = *(byte **)(iVar5 + 0xfc);
    pbVar6 = param_3;
    if (pbVar3 == (byte *)0x0) {
      pbVar3 = &DAT_00715997;
    }
    do {
      bVar2 = *pbVar3;
      bVar9 = bVar2 < *pbVar6;
      if (bVar2 != *pbVar6) {
LAB_005c5e40:
        iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_005c5e45;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar3[1];
      bVar9 = bVar2 < pbVar6[1];
      if (bVar2 != pbVar6[1]) goto LAB_005c5e40;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar2 != 0);
    iVar4 = 0;
LAB_005c5e45:
    if (iVar4 == 0) {
      *(int *)(param_1 + 4) = iVar5;
      if (iVar5 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
      }
      return param_1;
    }
  }
  uVar7 = 0;
  uVar8 = *(int *)(iVar5 + 0x104) - *(int *)(iVar5 + 0x100) >> 3;
  if (uVar8 != 0) {
    do {
      iVar5 = *(int *)(*(int *)(param_2 + 4) + 0x100);
      if (uVar7 != 0) {
        iVar5 = iVar5 + uVar7 * 8;
      }
      FUN_005c5df0((int)local_c,iVar5,param_3,param_4);
      if (local_8 != 0) {
        iVar5 = *(int *)(*(int *)(local_8 + 4) + 4);
        *(int *)(param_1 + 4) = local_8;
        InterlockedIncrement((LONG *)(iVar5 + 8 + local_8));
        if (local_8 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(local_8 + 4) + 4) + 4 + local_8);
          uVar7 = InterlockedDecrement(piVar1 + 1);
          if ((uVar7 & 0x3fff) == 0) {
            if (0x4000 < (uVar7 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        return param_1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}

