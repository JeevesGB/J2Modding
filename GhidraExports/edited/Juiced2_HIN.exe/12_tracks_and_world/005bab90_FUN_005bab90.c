// FUN_005bab90 at 005bab90

void FUN_005bab90(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  
  *(undefined ***)(in_EAX + -0x144) = CJETRegion_Sphere::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x140) + 4) + -0x140 + in_EAX) =
       CJETRegion_Sphere::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -0x140) + 4);
  *(int *)(iVar1 + -0x144 + in_EAX) = iVar1 + -0x140;
  iVar1 = in_EAX + -0x18;
  *(undefined ***)(in_EAX + -0x144) = jet::public_interface::IRegion::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x140) + 4) + -0x128 + iVar1) =
       jet::public_interface::IRegion::vftable;
  iVar2 = *(int *)(*(int *)(in_EAX + -0x140) + 4);
  *(int *)(iVar2 + -300 + iVar1) = iVar2 + -0x128;
  FUN_005b62c0(iVar1);
  return;
}

