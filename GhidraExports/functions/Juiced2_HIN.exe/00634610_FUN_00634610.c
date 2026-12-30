// FUN_00634610 at 00634610

void FUN_00634610(void)

{
  int iVar1;
  int in_EAX;
  
  *(undefined ***)(in_EAX + -0x218) = CJETParticleGroup::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x214) + 4) + -0x214 + in_EAX) =
       CJETParticleGroup::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -0x214) + 4);
  *(int *)(iVar1 + -0x218 + in_EAX) = iVar1 + -0x214;
  if (*(int *)(in_EAX + -0x44) != 0) {
    FUN_0056e3b0(*(int *)(in_EAX + -0x44));
    *(undefined4 *)(in_EAX + -0x44) = 0;
  }
  FUN_0062adb0();
  return;
}

