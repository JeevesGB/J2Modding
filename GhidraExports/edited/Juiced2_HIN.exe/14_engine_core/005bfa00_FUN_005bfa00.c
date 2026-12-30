// FUN_005bfa00 at 005bfa00

void FUN_005bfa00(void)

{
  int iVar1;
  int unaff_EDI;
  
  FUN_005bfa50();
  *(undefined ***)(unaff_EDI + 0xb4) = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_EDI + 0xb8) + 4) + 0xb8 + unaff_EDI) =
       jet::public_interface::IMainInterface::vftable;
  iVar1 = *(int *)(*(int *)(unaff_EDI + 0xb8) + 4);
  *(int *)(iVar1 + 0xb4 + unaff_EDI) = iVar1 + -8;
  *(undefined ***)(unaff_EDI + 0xa8) = jet::public_interface::IInterface::vftable;
  return;
}

