// FUN_005cb9b0 at 005cb9b0

void __fastcall FUN_005cb9b0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  *(undefined4 *)(param_1 + -0xf0) = CJETWorld_Standard::vftable;
  *(undefined ***)(param_1 + -0xaf4) = CJETWorld_Standard::vftable;
  *(undefined ***)(param_1 + -0xe0) = CJETWorld_Standard::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xaf0) + 4) + -0xaf0 + param_1) =
       CJETWorld_Standard::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0xaf0) + 4);
  *(int *)(iVar1 + -0xaf4 + param_1) = iVar1 + -0xaf0;
  if (*(int *)(param_1 + -0x18) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x18));
  }
  if (*(int *)(param_1 + -0x1c) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x1c));
  }
  if (*(int *)(param_1 + -0x14) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x14));
  }
  if (*(int *)(param_1 + -0x20) != 0) {
    FUN_005cbbf0();
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + -0x13c) + 4) + 4) + 4 +
                       *(int *)(param_1 + -0x13c)) + 0xc))();
  (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + -0x138) + 4) + 4) + 4 +
                       *(int *)(param_1 + -0x138)) + 0xc))();
  FUN_005c9d60();
  piVar2 = *(int **)(param_1 + -0xc);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  piVar2 = *(int **)(param_1 + -0x10);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  iVar1 = *(int *)(param_1 + -0x28);
  if (iVar1 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x28) = 0;
  }
  FUN_005cea00((int *)(param_1 + -0xb4));
  iVar1 = *(int *)(param_1 + -0xb4);
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  piVar2 = *(int **)(param_1 + -0xbc);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xbc) = 0;
  }
  FUN_0059f710();
  FUN_005cd5e0((int *)(param_1 + -0xc4));
  FUN_005cd5e0((int *)(param_1 + -200));
  FUN_005cd5e0((int *)(param_1 + -0xcc));
  piVar2 = *(int **)(param_1 + -0xd0);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xd0) = 0;
  }
  FUN_005cd320(param_1 + -0xf0);
  return;
}

