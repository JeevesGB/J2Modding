// FUN_005e8cb0 at 005e8cb0

void FUN_005e8cb0(void)

{
  int iVar1;
  int unaff_ESI;
  
  FUN_005e8d00(unaff_ESI + 0x11c);
  *(undefined ***)(unaff_ESI + 0x124) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + 0x128) + 4) + 0x128 + unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + 0x128) + 4);
  *(int *)(iVar1 + 0x124 + unaff_ESI) = iVar1 + -8;
  *(undefined ***)(unaff_ESI + 0x11c) = jet::public_interface::IInterface::vftable;
  return;
}

