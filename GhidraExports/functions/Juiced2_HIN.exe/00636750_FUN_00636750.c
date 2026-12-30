// FUN_00636750 at 00636750

void FUN_00636750(void)

{
  int iVar1;
  int in_EAX;
  
  *(undefined ***)(in_EAX + -0x218) = CJETParticleFluid::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x214) + 4) + -0x214 + in_EAX) =
       CJETParticleFluid::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -0x214) + 4);
  *(int *)(iVar1 + -0x218 + in_EAX) = iVar1 + -0x214;
  if (*(int *)(in_EAX + -0x44) != 0) {
    FUN_0056e3b0(*(int *)(in_EAX + -0x44));
    *(undefined4 *)(in_EAX + -0x44) = 0;
  }
  FUN_0062adb0();
  return;
}

