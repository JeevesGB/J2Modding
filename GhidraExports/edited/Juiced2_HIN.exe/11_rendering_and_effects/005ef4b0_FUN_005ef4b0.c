// FUN_005ef4b0 at 005ef4b0

void FUN_005ef4b0(void)

{
  int iVar1;
  int unaff_ESI;
  
  FUN_005ef500(unaff_ESI + 0xe8);
  *(undefined ***)(unaff_ESI + 0xf4) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + 0xf8) + 4) + 0xf8 + unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + 0xf8) + 4);
  *(int *)(iVar1 + 0xf4 + unaff_ESI) = iVar1 + -8;
  *(undefined ***)(unaff_ESI + 0xe8) = jet::public_interface::IInterface::vftable;
  return;
}

