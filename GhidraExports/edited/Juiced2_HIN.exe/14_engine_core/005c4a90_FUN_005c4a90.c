// FUN_005c4a90 at 005c4a90

void FUN_005c4a90(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = *(int *)(param_1 + 0x1c);
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return;
  }
  do {
    piVar2 = *(int **)(param_1 + 0x18);
    iVar5 = *(int *)(iVar6 + 4);
    iVar3 = *(int *)(iVar6 + 0x18);
    if (iVar5 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      *(undefined4 *)(iVar6 + 4) = 0;
    }
    *(short *)(piVar2 + 3) = (short)piVar2[3] + -1;
    iVar5 = iVar6 - *piVar2;
    bVar7 = iVar6 == iVar3;
    *(short *)(piVar2[2] + (uint)*(ushort *)(piVar2 + 3) * 2) =
         ((short)(iVar5 / 0x1c) + (short)(iVar5 >> 0x1f)) -
         (short)((longlong)iVar5 * 0x92492493 >> 0x3f);
    iVar6 = iVar3;
    if (bVar7) {
      iVar6 = 0;
    }
  } while (iVar6 != 0);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

