// FUN_005effd0 at 005effd0

void FUN_005effd0(void)

{
  int iVar1;
  int unaff_ESI;
  
  FUN_005f0020(unaff_ESI + 0x108);
  *(undefined ***)(unaff_ESI + 0x114) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + 0x118) + 4) + 0x118 + unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + 0x118) + 4);
  *(int *)(iVar1 + 0x114 + unaff_ESI) = iVar1 + -8;
  *(undefined ***)(unaff_ESI + 0x108) = jet::public_interface::IInterface::vftable;
  return;
}

