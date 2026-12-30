// FUN_0092defc at 0092defc

void FUN_0092defc(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  
  bVar3 = *(byte *)((int)param_1 + 9);
  iVar2 = *param_1;
  if ((7 < bVar3) && (bVar1 = *(byte *)(param_1 + 2), (bVar1 & 2) == 0)) {
    if (bVar1 == 0) {
      if (bVar3 == 8) {
        puVar4 = (undefined1 *)(param_2 + -1 + iVar2);
        puVar6 = puVar4 + iVar2 * 2;
        for (iVar8 = iVar2; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar6 = *puVar4;
          puVar6[-1] = *puVar4;
          puVar6[-2] = *puVar4;
          puVar6 = puVar6 + -3;
          puVar4 = puVar4 + -1;
        }
      }
      else {
        puVar4 = (undefined1 *)(param_2 + -1 + iVar2 * 2);
        puVar6 = puVar4 + iVar2 * 4;
        for (iVar8 = iVar2; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar6 = *puVar4;
          puVar5 = puVar4 + -1;
          puVar6[-1] = *puVar5;
          puVar6[-2] = *puVar4;
          puVar6[-3] = *puVar5;
          puVar6[-4] = *puVar4;
          puVar6[-5] = *puVar5;
          puVar6 = puVar6 + -6;
          puVar4 = puVar4 + -2;
        }
      }
    }
    else if (bVar1 == 4) {
      if (bVar3 == 8) {
        puVar4 = (undefined1 *)(param_2 + -1 + iVar2 * 2);
        puVar6 = puVar4 + iVar2 * 2;
        for (iVar8 = iVar2; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar6 = *puVar4;
          puVar5 = puVar4 + -1;
          puVar6[-1] = *puVar5;
          puVar6[-2] = *puVar5;
          puVar6[-3] = *puVar5;
          puVar6 = puVar6 + -4;
          puVar4 = puVar4 + -2;
        }
      }
      else {
        puVar4 = (undefined1 *)(param_2 + -1 + iVar2 * 4);
        puVar6 = puVar4 + iVar2 * 4;
        for (iVar8 = iVar2; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar6 = *puVar4;
          puVar6[-1] = puVar4[-1];
          puVar7 = puVar4 + -2;
          puVar6[-2] = *puVar7;
          puVar5 = puVar4 + -3;
          puVar6[-3] = *puVar5;
          puVar6[-4] = *puVar7;
          puVar6[-5] = *puVar5;
          puVar6[-6] = *puVar7;
          puVar6[-7] = *puVar5;
          puVar6 = puVar6 + -8;
          puVar4 = puVar4 + -4;
        }
      }
    }
    *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + '\x02';
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
    bVar3 = *(char *)((int)param_1 + 9) * *(char *)((int)param_1 + 10);
    *(byte *)((int)param_1 + 0xb) = bVar3;
    param_1[1] = (uint)bVar3 * iVar2 + 7 >> 3;
  }
  return;
}

