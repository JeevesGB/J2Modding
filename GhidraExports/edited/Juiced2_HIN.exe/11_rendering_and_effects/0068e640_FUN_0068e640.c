// FUN_0068e640 at 0068e640

undefined4 * FUN_0068e640(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  
  param_1[1] = &DAT_00730920;
  param_1[0xe] = jet::public_interface::IInterface::vftable;
  param_1[0xf] = 0x4001;
  *param_1 = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -8;
  *param_1 = ITextureCombiner::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = ITextureCombiner::vftable;
  piVar3 = param_1 + 5;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x34;
  param_1[2] = 0;
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_005fe480();
  FUN_005d2360();
  puVar1 = param_1 + 4;
  FUN_005d6870(puVar1);
  (*(code *)**(undefined4 **)*puVar1)("TextureCombine");
  piVar2 = (int *)*puVar1;
  FUN_0047ef89();
  iVar4 = (**(code **)(*piVar2 + 0x10))("TextureA");
  unaff_EBX[2] = iVar4;
  unaff_EBX[3] = 1;
  if (unaff_EBX != (int *)*piVar3) {
    InterlockedIncrement(unaff_EBX + 1);
    piVar2 = (int *)*piVar3;
    *piVar3 = (int)unaff_EBX;
    if (piVar2 != (int *)0x0) {
      uVar5 = InterlockedDecrement(piVar2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar3 = (int *)*piVar3;
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement(piVar3 + 1);
    uVar5 = InterlockedDecrement(piVar3 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  uVar5 = InterlockedDecrement(unaff_EBX + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*unaff_EBX + 0xc))();
    }
    FUN_0056f130();
  }
  piVar3 = (int *)param_1[4];
  FUN_0047ef89();
  iVar4 = (**(code **)(*piVar3 + 0x10))("TextureB");
  unaff_EBP[2] = iVar4;
  unaff_EBP[3] = 1;
  if (unaff_EBP != (int *)param_1[6]) {
    InterlockedIncrement(unaff_EBP + 1);
    piVar3 = (int *)param_1[6];
    param_1[6] = unaff_EBP;
    if (piVar3 != (int *)0x0) {
      uVar5 = InterlockedDecrement(piVar3 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar3 = (int *)param_1[6];
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement(piVar3 + 1);
    uVar5 = InterlockedDecrement(piVar3 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  uVar5 = InterlockedDecrement(unaff_EBP + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*unaff_EBP + 0xc))();
    }
    FUN_0056f130();
  }
  piVar3 = (int *)param_1[4];
  FUN_0047ef89();
  iVar4 = (**(code **)(*piVar3 + 0x10))("vValue");
  unaff_ESI[2] = iVar4;
  unaff_ESI[3] = 1;
  if (unaff_ESI != (int *)param_1[7]) {
    InterlockedIncrement(unaff_ESI + 1);
    piVar3 = (int *)param_1[7];
    param_1[7] = unaff_ESI;
    if (piVar3 != (int *)0x0) {
      uVar5 = InterlockedDecrement(piVar3 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar3 = (int *)param_1[7];
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement(piVar3 + 1);
    uVar5 = InterlockedDecrement(piVar3 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  uVar5 = InterlockedDecrement(unaff_ESI + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*unaff_ESI + 0xc))();
    }
    FUN_0056f130();
  }
  piVar3 = (int *)param_1[4];
  FUN_0047ef89();
  iVar4 = (**(code **)(*piVar3 + 0x10))("vRange");
  unaff_EDI[2] = iVar4;
  unaff_EDI[3] = 1;
  if (unaff_EDI != (int *)param_1[8]) {
    InterlockedIncrement(unaff_EDI + 1);
    piVar3 = (int *)param_1[8];
    param_1[8] = unaff_EDI;
    if (piVar3 != (int *)0x0) {
      uVar5 = InterlockedDecrement(piVar3 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar3 = (int *)param_1[8];
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement(piVar3 + 1);
    uVar5 = InterlockedDecrement(piVar3 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  uVar5 = InterlockedDecrement(unaff_EDI + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*unaff_EDI + 0xc))();
    }
    FUN_0056f130();
  }
  param_1[2] = unaff_ESI;
  param_1[3] = unaff_EBP;
  param_1[9] = 0;
  return param_1;
}

