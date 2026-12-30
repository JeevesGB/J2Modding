// FUN_0068e450 at 0068e450

void FUN_0068e450(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  *(undefined ***)(unaff_ESI + -0x38) = ITextureCombiner::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x34) + 4) + -0x34 + unaff_ESI) =
       ITextureCombiner::vftable;
  iVar2 = *(int *)(*(int *)(unaff_ESI + -0x34) + 4);
  *(int *)(iVar2 + -0x38 + unaff_ESI) = iVar2 + -0x34;
  iVar2 = *(int *)(unaff_ESI + -0x28);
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
  piVar1 = *(int **)(unaff_ESI + -0xc);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0xc) = 0;
  }
  piVar1 = *(int **)(unaff_ESI + -0x10);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x10) = 0;
  }
  piVar1 = *(int **)(unaff_ESI + -0x18);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x18) = 0;
  }
  piVar1 = *(int **)(unaff_ESI + -0x1c);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x1c) = 0;
  }
  piVar1 = *(int **)(unaff_ESI + -0x20);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x20) = 0;
  }
  piVar1 = *(int **)(unaff_ESI + -0x24);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0x24) = 0;
  }
  *(undefined ***)(unaff_ESI + -0x38) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x34) + 4) + -0x34 + unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  iVar2 = *(int *)(*(int *)(unaff_ESI + -0x34) + 4);
  *(int *)(iVar2 + -0x38 + unaff_ESI) = iVar2 + -8;
  return;
}

