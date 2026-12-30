// FUN_0068c6f0 at 0068c6f0

void __fastcall FUN_0068c6f0(int param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0x10) + 0x560);
  *puVar1 = *puVar1 & 0xffffff7f;
  FUN_00682bb0((int *)(*(int *)(param_1 + 0x10) + 0x310));
  if ((DAT_007d49dc != 0) &&
     (iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x310), iVar6 = 0,
     0 < (int)(*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8) & 0xfffffff8U))) {
    iVar7 = 0;
    do {
      puVar2 = *(undefined8 **)
                (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x310) + 0x18) + iVar6 * 4);
      iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x564);
      *(undefined8 *)(iVar4 + iVar7) = *puVar2;
      iVar4 = iVar4 + iVar7;
      *(undefined8 *)(iVar4 + 8) = puVar2[1];
      *(undefined8 *)(iVar4 + 0x10) = puVar2[2];
      *(undefined8 *)(iVar4 + 0x18) = puVar2[3];
      *(undefined8 *)(iVar4 + 0x20) = puVar2[4];
      *(undefined8 *)(iVar4 + 0x28) = puVar2[5];
      iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x310);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x30;
    } while (iVar6 < *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) >> 3);
  }
  iVar7 = *(int *)(param_1 + 0x14);
  piVar8 = (int *)(*(int *)(param_1 + 0x10) + 0x55c);
  if (iVar7 != *piVar8) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(iVar7 + 4));
    }
    piVar3 = (int *)*piVar8;
    *piVar8 = *(int *)(param_1 + 0x14);
    if (piVar3 != (int *)0x0) {
      uVar5 = InterlockedDecrement(piVar3 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x55c) + 0x18) != 0) {
    FUN_00677f80((int *)(*(int *)(param_1 + 0x10) + 400));
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x310) != 0) {
    piVar8 = *(int **)(*(int *)(param_1 + 0x10) + 0x310);
    if (piVar8 != (int *)0x0) {
      InterlockedIncrement(piVar8 + 1);
    }
    FUN_0068cb60(piVar8);
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x10) + 0x560);
  *puVar1 = *puVar1 | 0x80;
  puVar1 = (uint *)(*(int *)(param_1 + 0x10) + 0x560);
  *puVar1 = *puVar1 & 0xfffffeff;
  return;
}

