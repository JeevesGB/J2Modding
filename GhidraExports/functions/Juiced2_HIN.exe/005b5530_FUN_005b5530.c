// FUN_005b5530 at 005b5530

void __fastcall FUN_005b5530(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar1 = *(int *)(param_1 + 0x14);
  piVar4 = *(int **)(iVar1 + 0x118);
  if (piVar4 != *(int **)(iVar1 + 0x11c)) {
    do {
      if (*piVar4 == *(int *)(param_1 + 0x18)) {
        FUN_005cdff0(iVar1 + 0x118,piVar4 + 1,iVar1 + 0x118);
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(iVar1 + 0x11c));
  }
  iVar1 = *(int *)(param_1 + 0x18);
  iVar7 = *(int *)(iVar1 + 0x18);
  iVar2 = *(int *)(iVar1 + 0x1c);
  if (iVar7 != iVar2) {
    while (*(int *)(iVar7 + 4) != *(int *)(param_1 + 0x14)) {
      iVar7 = iVar7 + 8;
      if (iVar7 == iVar2) {
        return;
      }
    }
    if (iVar7 != iVar2) {
      if ((iVar7 != iVar2 + -8) && (iVar3 = *(int *)(iVar2 + -4), iVar3 != *(int *)(iVar7 + 4))) {
        if (iVar3 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
        }
        iVar3 = *(int *)(iVar7 + 4);
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar2 + -4);
        if (iVar3 != 0) {
          piVar4 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
          uVar5 = InterlockedDecrement(piVar4 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar4 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      uVar5 = *(uint *)(iVar1 + 0x1c);
      if (*(uint *)(iVar1 + 0x18) < uVar5) {
        *(uint *)(iVar1 + 0x1c) = uVar5 - 8;
        iVar1 = *(int *)(uVar5 - 4);
        if (iVar1 != 0) {
          piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
          uVar6 = InterlockedDecrement(piVar4 + 1);
          if ((uVar6 & 0x3fff) == 0) {
            if (0x4000 < (uVar6 & 0x7ffc000)) {
              (**(code **)(*piVar4 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(uVar5 - 4) = 0;
        }
      }
    }
  }
  return;
}

