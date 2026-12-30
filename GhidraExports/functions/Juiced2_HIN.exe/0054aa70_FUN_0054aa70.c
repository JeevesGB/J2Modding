// FUN_0054aa70 at 0054aa70

void FUN_0054aa70(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  *(undefined ***)(unaff_ESI + -0xf0) = jetUIGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0xec) + 4) + -0xec + unaff_ESI) =
       jetUIGadget::vftable;
  iVar2 = *(int *)(*(int *)(unaff_ESI + -0xec) + 4);
  *(int *)(iVar2 + -0xf0 + unaff_ESI) = iVar2 + -0xec;
  iVar2 = *(int *)(unaff_ESI + -0xe8);
  if (iVar2 != 0) {
    FUN_005673c0(iVar2);
    FUN_0056e3b0(iVar2);
    *(undefined4 *)(unaff_ESI + -0xe8) = 0;
  }
  iVar2 = *(int *)(unaff_ESI + -0x68);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(unaff_ESI + -0x1c) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0x1c));
  }
  iVar2 = *(int *)(unaff_ESI + -0x20);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x20) = 0;
  }
  iVar2 = *(int *)(unaff_ESI + -0x6c);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x6c) = 0;
  }
  iVar2 = *(int *)(unaff_ESI + -0x70);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x70) = 0;
  }
  iVar2 = *(int *)(unaff_ESI + -0x74);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x74) = 0;
  }
  iVar2 = *(int *)(unaff_ESI + -0x78);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x78) = 0;
  }
  *(undefined ***)(unaff_ESI + -0xf0) = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0xec) + 4) + -0xec + unaff_ESI) =
       jet::public_interface::IMainInterface::vftable;
  iVar2 = *(int *)(*(int *)(unaff_ESI + -0xec) + 4);
  *(int *)(iVar2 + -0xf0 + unaff_ESI) = iVar2 + -8;
  return;
}

