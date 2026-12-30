// FUN_006104f0 at 006104f0

void FUN_006104f0(void)

{
  int iVar1;
  int in_EAX;
  
  *(undefined ***)(in_EAX + -0x140) = IJETDirectionalLight::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x13c) + 4) + -0x13c + in_EAX) =
       IJETDirectionalLight::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -0x13c) + 4);
  *(int *)(iVar1 + -0x140 + in_EAX) = iVar1 + -0x13c;
  *(undefined ***)(in_EAX + -0x140) = IJETLight::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x13c) + 4) + -0x13c + in_EAX) = IJETLight::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -0x13c) + 4);
  *(int *)(iVar1 + -0x140 + in_EAX) = iVar1 + -0x13c;
  FUN_005b62c0(in_EAX + -0x14);
  return;
}

