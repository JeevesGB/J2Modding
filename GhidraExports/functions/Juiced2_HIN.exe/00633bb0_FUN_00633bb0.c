// FUN_00633bb0 at 00633bb0

void FUN_00633bb0(void)

{
  int iVar1;
  int in_EAX;
  
  *(undefined ***)(in_EAX + -0x220) = CJETParticleFluid_OS::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x21c) + 4) + -0x21c + in_EAX) =
       CJETParticleFluid_OS::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -0x21c) + 4);
  *(int *)(iVar1 + -0x220 + in_EAX) = iVar1 + -0x21c;
  iVar1 = *(int *)(in_EAX + -8);
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
    *(int *)(in_EAX + -8) = 0;
  }
  FUN_00636750();
  return;
}

