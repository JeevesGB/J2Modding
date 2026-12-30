// FUN_006305d0 at 006305d0

void FUN_006305d0(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  
  *(undefined ***)(in_EAX + -0x278) = CJETParticleProc_OS::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x274) + 4) + -0x274 + in_EAX) =
       CJETParticleProc_OS::vftable;
  iVar2 = *(int *)(*(int *)(in_EAX + -0x274) + 4);
  *(int *)(iVar2 + -0x278 + in_EAX) = iVar2 + -0x274;
  iVar2 = *(int *)(in_EAX + -0x50);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(in_EAX + -0x50) = 0;
  }
  iVar2 = *(int *)(in_EAX + -0x58);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(in_EAX + -0x58) = 0;
  }
  *(undefined ***)(in_EAX + -0x278) = CJETParticleProc::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x274) + 4) + -0x274 + in_EAX) =
       CJETParticleProc::vftable;
  iVar2 = *(int *)(*(int *)(in_EAX + -0x274) + 4);
  *(int *)(iVar2 + -0x278 + in_EAX) = iVar2 + -0x21c;
  FUN_0062adb0();
  return;
}

