// FUN_006183e0 at 006183e0

void FUN_006183e0(void)

{
  int iVar1;
  int unaff_ESI;
  
  FUN_00618430(unaff_ESI + 0x78);
  *(undefined ***)(unaff_ESI + 0x80) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + 0x84) + 4) + 0x84 + unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + 0x84) + 4);
  *(int *)(iVar1 + 0x80 + unaff_ESI) = iVar1 + -8;
  *(undefined ***)(unaff_ESI + 0x78) = jet::public_interface::IInterface::vftable;
  return;
}

