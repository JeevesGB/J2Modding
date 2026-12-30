// FUN_0068f650 at 0068f650

void FUN_0068f650(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_ESI + -8);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -8) = 0;
  }
  iVar2 = *(int *)(unaff_ESI + -0xc);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0xc) = 0;
  }
  *(undefined ***)(unaff_ESI + -0xb4) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0xb0) + 4) + -0xb0 + unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  iVar2 = *(int *)(*(int *)(unaff_ESI + -0xb0) + 4);
  *(int *)(iVar2 + -0xb4 + unaff_ESI) = iVar2 + -8;
  return;
}

