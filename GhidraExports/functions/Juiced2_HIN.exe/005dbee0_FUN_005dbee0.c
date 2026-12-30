// FUN_005dbee0 at 005dbee0

void FUN_005dbee0(void)

{
  int iVar1;
  int unaff_ESI;
  
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x10) + 4) + -0x10 + unaff_ESI) =
       jet::public_interface::
       INamedObject<class_jet::public_interface::IMaterialEffect,struct_jet::internal::MaterialEffectTrackerOptions,1>
       ::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x10) + 4);
  *(int *)(iVar1 + -0x14 + unaff_ESI) = iVar1 + -0x10;
  if (*(int *)(unaff_ESI + -8) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -8));
    *(undefined4 *)(unaff_ESI + -8) = 0;
  }
  if (*(int *)(unaff_ESI + -0xc) != 0) {
    FUN_0056f130();
    *(undefined4 *)(unaff_ESI + -0xc) = 0;
  }
  return;
}

