// FUN_00610710 at 00610710

void FUN_00610710(void)

{
  int iVar1;
  int in_EAX;
  
  *(undefined ***)(in_EAX + -0x150) = IJETSpotLight::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x14c) + 4) + -0x14c + in_EAX) =
       IJETSpotLight::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -0x14c) + 4);
  *(int *)(iVar1 + -0x150 + in_EAX) = iVar1 + -0x14c;
  *(undefined ***)(in_EAX + -0x150) = IJETLight::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x14c) + 4) + -0x14c + in_EAX) = IJETLight::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -0x14c) + 4);
  *(int *)(iVar1 + -0x150 + in_EAX) = iVar1 + -0x13c;
  FUN_005b62c0(in_EAX + -0x24);
  return;
}

