// FUN_005f0020 at 005f0020

void __fastcall FUN_005f0020(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x108) = jet::public_interface::IGameView::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) =
       jet::public_interface::IGameView::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 8) + -0x24 + param_1) =
       jet::public_interface::IGameView::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  *(int *)(iVar2 + -0x28 + param_1) = iVar2 + -0x24;
  iVar2 = *(int *)(*(int *)(param_1 + -0x24) + 8);
  *(int *)(iVar2 + -0x28 + param_1) = iVar2 + -0x30;
  iVar2 = *(int *)(param_1 + -8);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -8) = 0;
  }
  iVar2 = *(int *)(param_1 + -0xc);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  iVar2 = *(int *)(param_1 + -0x10);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  iVar2 = *(int *)(param_1 + -0x14);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x14) = 0;
  }
  FUN_005ef500(param_1 + -0x20);
  FUN_005f2590();
  return;
}

