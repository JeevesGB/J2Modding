// FUN_005f9c00 at 005f9c00

void FUN_005f9c00(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  *(undefined ***)(unaff_ESI + -0xf8) = jet::public_interface::IShadowBuffer::vftable;
  *(undefined ***)(unaff_ESI + -0xf0) = jet::public_interface::IShadowBuffer::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0xf4) + 4) + -0xf4 + unaff_ESI) =
       jet::public_interface::IShadowBuffer::vftable;
  iVar2 = *(int *)(*(int *)(unaff_ESI + -0xf4) + 4);
  *(int *)(iVar2 + -0xf8 + unaff_ESI) = iVar2 + -0xf4;
  iVar2 = *(int *)(unaff_ESI + -0x98);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x98) = 0;
  }
  iVar2 = *(int *)(unaff_ESI + -0x9c);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x9c) = 0;
  }
  iVar2 = *(int *)(unaff_ESI + -0xa0);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0xa0) = 0;
  }
  iVar2 = *(int *)(unaff_ESI + -0xcc);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0xcc) = 0;
  }
  iVar2 = *(int *)(unaff_ESI + -0xd0);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0xd0) = 0;
  }
  FUN_005ee8f0((-(uint)(unaff_ESI != 0xf8) & unaff_ESI - 0xf0U) + 0x24);
  return;
}

