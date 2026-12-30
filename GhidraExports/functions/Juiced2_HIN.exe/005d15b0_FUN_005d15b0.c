// FUN_005d15b0 at 005d15b0

void FUN_005d15b0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = param_1;
  DAT_007a0cdc = DAT_007a0cdc + -1;
  *(undefined ***)(param_1 + -0x210) = jet::internal::CLightFlare_Base::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20c) + 4) + -0x20c + param_1) =
       jet::internal::CLightFlare_Base::vftable;
  iVar4 = *(int *)(*(int *)(param_1 + -0x20c) + 4);
  *(int *)(iVar4 + -0x210 + param_1) = iVar4 + -0x20c;
  FUN_005d0930();
  iVar4 = *(int *)(iVar2 + -0xe0);
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    iVar4 = FUN_005d1bb0((uint *)(iVar2 + -0xc4));
    if (iVar4 != DAT_007ae834) {
      piVar1 = (int *)(iVar4 + 0x18);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_005d1ab0();
      }
    }
  }
  iVar4 = *(int *)(iVar2 + -200);
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    iVar4 = FUN_005d1bb0((uint *)(iVar2 + -0xbc));
    if (iVar4 != DAT_007ae834) {
      piVar1 = (int *)(iVar4 + 0x18);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_005d1ab0();
      }
    }
  }
  iVar4 = *(int *)(iVar2 + -0xcc);
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    iVar4 = FUN_005d1bb0((uint *)(iVar2 + -0xc0));
    if (iVar4 != DAT_007ae834) {
      piVar1 = (int *)(iVar4 + 0x18);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_005d1ab0();
      }
    }
  }
  if (DAT_007a0cdc == 0) {
    param_1 = 0;
    if (DAT_007ae844 != 0) {
      DAT_007ae844 = 0;
      FUN_005a0220();
    }
    FUN_00572350(&param_1);
  }
  if (DAT_007a0cd8 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(DAT_007a0cd8 + 4) + 4) + 4 + DAT_007a0cd8);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    if ((uVar3 & 0x3fff) == 0) {
      DAT_007a0cd8 = 0;
    }
  }
  if (DAT_007a0cdc == 0) {
    param_1 = 0;
    if (DAT_007ae840 != 0) {
      DAT_007ae840 = 0;
      FUN_005a0220();
    }
    FUN_00572350(&param_1);
  }
  iVar4 = *(int *)(iVar2 + -0xd0);
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar4 = DAT_007a0cd4;
  if (DAT_007a0cd4 != 0) {
    FUN_006108e0();
    FUN_0056e3b0(iVar4);
    DAT_007a0cd4 = 0;
  }
  *(undefined4 *)(iVar2 + -0xd4) = 0;
  *(undefined4 *)(iVar2 + -0xd8) = 0;
  *(undefined4 *)(iVar2 + -0xdc) = 0;
  iVar4 = *(int *)(iVar2 + -0xbc);
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(iVar2 + -0xbc) = 0;
  }
  iVar4 = *(int *)(iVar2 + -0xc0);
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(iVar2 + -0xc0) = 0;
  }
  iVar4 = *(int *)(iVar2 + -0xc4);
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(iVar2 + -0xc4) = 0;
  }
  if (*(int *)(iVar2 + -0xe4) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(iVar2 + -0xe4) + 4));
    *(undefined4 *)(iVar2 + -0xe4) = 0;
  }
  *(undefined ***)(iVar2 + -0x210) = jet::public_interface::ILightFlare::vftable;
  *(undefined ***)(*(int *)(*(int *)(iVar2 + -0x20c) + 4) + -0x20c + iVar2) =
       jet::public_interface::ILightFlare::vftable;
  iVar4 = *(int *)(*(int *)(iVar2 + -0x20c) + 4);
  *(int *)(iVar4 + -0x210 + iVar2) = iVar4 + -300;
  FUN_005b62c0(iVar2 + -0xe4);
  return;
}

