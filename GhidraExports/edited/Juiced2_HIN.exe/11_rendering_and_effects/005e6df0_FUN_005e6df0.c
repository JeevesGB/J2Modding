// FUN_005e6df0 at 005e6df0

void FUN_005e6df0(void)

{
  int iVar1;
  int unaff_ESI;
  
  FUN_005e6e40(unaff_ESI + 0x94);
  *(undefined ***)(unaff_ESI + 0x9c) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + 0xa0) + 4) + 0xa0 + unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + 0xa0) + 4);
  *(int *)(iVar1 + 0x9c + unaff_ESI) = iVar1 + -8;
  *(undefined ***)(unaff_ESI + 0x94) = jet::public_interface::IInterface::vftable;
  return;
}

