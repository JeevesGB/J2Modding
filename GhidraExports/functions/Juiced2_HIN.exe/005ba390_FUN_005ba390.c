// FUN_005ba390 at 005ba390

void FUN_005ba390(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  
  *(undefined ***)(in_EAX + -0x14c) = jet::public_interface::IRegionBox::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x148) + 4) + -0x148 + in_EAX) =
       jet::public_interface::IRegionBox::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -0x148) + 4);
  *(int *)(iVar1 + -0x14c + in_EAX) = iVar1 + -0x148;
  iVar1 = in_EAX + -0x20;
  *(undefined ***)(in_EAX + -0x14c) = jet::public_interface::IRegion::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x148) + 4) + -0x128 + iVar1) =
       jet::public_interface::IRegion::vftable;
  iVar2 = *(int *)(*(int *)(in_EAX + -0x148) + 4);
  *(int *)(iVar2 + -300 + iVar1) = iVar2 + -0x128;
  FUN_005b62c0(iVar1);
  return;
}

