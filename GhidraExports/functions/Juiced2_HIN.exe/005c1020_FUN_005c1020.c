// FUN_005c1020 at 005c1020

void FUN_005c1020(void)

{
  int iVar1;
  int in_EAX;
  
  *(undefined ***)(in_EAX + -0x134) = jet::public_interface::ISplineBase::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x130) + 4) + -0x130 + in_EAX) =
       jet::public_interface::ISplineBase::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -0x130) + 4);
  *(int *)(iVar1 + -0x134 + in_EAX) = iVar1 + -0x130;
  FUN_005b62c0(in_EAX + -8);
  return;
}

