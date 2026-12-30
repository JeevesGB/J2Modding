// FUN_005c3890 at 005c3890

void FUN_005c3890(void)

{
  int iVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + -0x14) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0x14));
  }
  *(undefined ***)(unaff_ESI + -0x144) = jet::public_interface::ISplineBase::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x140) + 4) + -0x140 + unaff_ESI) =
       jet::public_interface::ISplineBase::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x140) + 4);
  *(int *)(iVar1 + -0x144 + unaff_ESI) = iVar1 + -0x130;
  FUN_005b62c0(unaff_ESI + -0x18);
  return;
}

