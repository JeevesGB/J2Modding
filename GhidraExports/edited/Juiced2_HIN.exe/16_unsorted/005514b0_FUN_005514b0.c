// FUN_005514b0 at 005514b0

undefined4 FUN_005514b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int local_10;
  int *local_c;
  int local_8;
  undefined4 uStack_4;
  
  uVar6 = 0;
  FUN_00694c90(&local_10);
  iVar5 = local_10;
  if ((local_10 == 0) ||
     (iVar3 = FUN_0056f040(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10), iVar8 = iVar5,
     iVar3 == 0)) {
    iVar8 = 0;
  }
  piVar7 = (int *)(param_1 + 0x10);
  local_c = piVar7;
  local_8 = iVar8;
  if (iVar8 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
    piVar1 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
      iVar5 = local_10;
    }
  }
  if (iVar5 != 0) {
    FUN_0056f130();
  }
  uStack_4 = 1;
  if ((*(int *)(param_1 + 0x14) - *piVar7 & 0xfffffffcU) != 0) {
    iVar5 = *(int *)(param_1 + 0x14);
    iVar8 = *(int *)(iVar5 + -4);
    if (iVar8 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
      uVar6 = *(uint *)(iVar5 + -4);
    }
    if (*(int *)(uVar6 + 0x164) != 0) {
      FUN_00561430(*(int *)(uVar6 + 0x164));
    }
    if (*(int *)(uVar6 + 0x160) != 0) {
      (**(code **)(**(int **)(uVar6 + 0x160) + 0x10))(uVar6);
    }
    uStack_4 = 1;
    FUN_0056c2d0();
  }
  iVar5 = FUN_0040119c();
  uVar4 = uVar6;
  if (iVar5 != 0) {
    iVar5 = *(int *)(param_1 + 0x14);
    uVar2 = *(uint *)(iVar5 + -4);
    uStack_4 = 1;
    if (uVar2 != uVar6) {
      if (uVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar2 + 4) + 4) + 8 + uVar2));
      }
      uVar4 = *(uint *)(iVar5 + -4);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(int *)(*(int *)(uVar6 + 4) + 4) + 4 + uVar6);
        uVar6 = InterlockedDecrement(piVar7 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar7 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    FUN_0056a990(uVar4);
  }
  FUN_0056c660((int)&local_c);
  if (uVar4 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(uVar4 + 4) + 4) + 4 + uVar4);
    uVar6 = InterlockedDecrement(piVar7 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
      return 1;
    }
  }
  return 1;
}

