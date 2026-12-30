// FUN_005bfa50 at 005bfa50

void FUN_005bfa50(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  *(undefined ***)(unaff_ESI + -0xa8) = jet::public_interface::ISceneMgr::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0xa4) + 4) + -0xa4 + unaff_ESI) =
       jet::public_interface::ISceneMgr::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0xa4) + 8) + -0xa4 + unaff_ESI) =
       jet::public_interface::ISceneMgr::vftable;
  iVar2 = *(int *)(*(int *)(unaff_ESI + -0xa4) + 4);
  *(int *)(iVar2 + -0xa8 + unaff_ESI) = iVar2 + -0xa4;
  iVar2 = *(int *)(*(int *)(unaff_ESI + -0xa4) + 8);
  *(int *)(iVar2 + -0xa8 + unaff_ESI) = iVar2 + -0xb0;
  FUN_005cd6a0((int *)(unaff_ESI + -0x14));
  if (*(int *)(unaff_ESI + -0x24) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0x24));
  }
  if (*(int *)(unaff_ESI + -0x34) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0x34));
  }
  iVar2 = *(int *)(unaff_ESI + -0x3c);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x3c) = 0;
  }
  iVar2 = *(int *)(unaff_ESI + -0x40);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 0xe4) + 4) + 0xe4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x40) = 0;
  }
  iVar2 = *(int *)(unaff_ESI + -0x48);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 0x34) + 4) + 0x34 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x48) = 0;
  }
  if (*(int *)(unaff_ESI + -0x58) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0x58));
  }
  if (*(int *)(unaff_ESI + -0x68) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0x68));
  }
  if (*(int *)(unaff_ESI + -0x78) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0x78));
  }
  if (*(int *)(unaff_ESI + -0x88) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0x88));
  }
  piVar1 = *(int **)(unaff_ESI + -0x94);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x94) = 0;
  }
  *(undefined ***)(unaff_ESI + -0xa8) = jet::public_interface::IUpdatable::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0xa4) + 4) + -0xa4 + unaff_ESI) =
       jet::public_interface::IUpdatable::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0xa4) + 8) + -0xa4 + unaff_ESI) =
       jet::public_interface::IUpdatable::vftable;
  iVar2 = *(int *)(*(int *)(unaff_ESI + -0xa4) + 4);
  *(int *)(iVar2 + -0xa8 + unaff_ESI) = iVar2 + -0x14;
  iVar2 = *(int *)(*(int *)(unaff_ESI + -0xa4) + 8);
  *(int *)(iVar2 + -0xa8 + unaff_ESI) = iVar2 + -0x20;
  return;
}

