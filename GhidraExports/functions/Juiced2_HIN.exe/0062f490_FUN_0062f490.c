// FUN_0062f490 at 0062f490

void FUN_0062f490(void)

{
  int iVar1;
  int in_EAX;
  
  *(undefined ***)(in_EAX + -0x2e4) = CJETParticleGroup_OS::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x2e0) + 4) + -0x2e0 + in_EAX) =
       CJETParticleGroup_OS::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -0x2e0) + 4);
  *(int *)(iVar1 + -0x2e4 + in_EAX) = iVar1 + -0x2e0;
  iVar1 = *(int *)(in_EAX + -0xcc);
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
    *(int *)(in_EAX + -0xcc) = 0;
  }
  FUN_00634610();
  return;
}

