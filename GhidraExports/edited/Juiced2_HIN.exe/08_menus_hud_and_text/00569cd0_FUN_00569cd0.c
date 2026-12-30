// FUN_00569cd0 at 00569cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00569cd0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  _DAT_007a0b38 = _DAT_007a0b38 + -1;
  *(undefined ***)(unaff_ESI + -0x1f8) = jetUIWindow::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -500) + 4) + -500 + unaff_ESI) =
       jetUIWindow::vftable;
  iVar2 = *(int *)(*(int *)(unaff_ESI + -500) + 4);
  *(int *)(iVar2 + -0x1f8 + unaff_ESI) = iVar2 + -500;
  iVar2 = *(int *)(unaff_ESI + -0x94);
  if (iVar2 != 0) {
    FUN_00560af0(iVar2);
    FUN_0056e3b0(iVar2);
    *(undefined4 *)(unaff_ESI + -0x94) = 0;
  }
  if (*(int *)(unaff_ESI + -0x28) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0x28));
  }
  iVar2 = *(int *)(unaff_ESI + -0x44);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x44) = 0;
  }
  if (*(int *)(unaff_ESI + -0xdc) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0xdc));
  }
  if (*(int *)(unaff_ESI + -0xec) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0xec));
  }
  FUN_005ccc40((int *)(unaff_ESI + -0xfc));
  FUN_005ccc40((int *)(unaff_ESI + -0x10c));
  *(undefined ***)(unaff_ESI + -0x1f8) = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -500) + 4) + -500 + unaff_ESI) =
       jet::public_interface::IMainInterface::vftable;
  iVar2 = *(int *)(*(int *)(unaff_ESI + -500) + 4);
  *(int *)(iVar2 + -0x1f8 + unaff_ESI) = iVar2 + -8;
  return;
}

