// FUN_005f2590 at 005f2590

void FUN_005f2590(void)

{
  int iVar1;
  uint uVar2;
  int unaff_ESI;
  int *piVar3;
  
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x10) + 4) + -0x10 + unaff_ESI) =
       jet::public_interface::
       INamedObject<class_jet::public_interface::IGameView,struct_jet::internal::GameViewTrackerOptions,0>
       ::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x10) + 4);
  *(int *)(iVar1 + -0x14 + unaff_ESI) = iVar1 + -0x10;
  if (*(int *)(unaff_ESI + -8) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -8));
    *(undefined4 *)(unaff_ESI + -8) = 0;
  }
  piVar3 = *(int **)(unaff_ESI + -0xc);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(*(int *)(*piVar3 + 4) + (int)piVar3);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + -0xc) = 0;
  }
  return;
}

