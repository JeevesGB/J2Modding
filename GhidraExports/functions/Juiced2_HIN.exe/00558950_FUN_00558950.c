// FUN_00558950 at 00558950

void FUN_00558950(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *unaff_ESI;
  
  FUN_0056ef40();
  *unaff_ESI = uiMenuGadget::ThreadCmd_updateGadgetIcon::vftable;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  iVar6 = *param_1;
  if (iVar6 != unaff_ESI[4]) {
    if (iVar6 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    }
    iVar6 = unaff_ESI[4];
    unaff_ESI[4] = *param_1;
    if (iVar6 != 0) {
      FUN_0056cd30();
    }
  }
  iVar6 = *(int *)(unaff_ESI[4] + 0x3c);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    iVar2 = *(int *)(*(int *)(iVar6 + 4) + 4);
    iVar3 = iVar2 + iVar6;
    if ((*(uint *)(iVar2 + 8 + iVar6) & 0x40000000) != 0) {
      uVar4 = InterlockedDecrement((LONG *)(iVar3 + 8));
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*(int *)(iVar3 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
      iVar6 = 0;
    }
  }
  if (iVar6 != unaff_ESI[5]) {
    if (iVar6 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    }
    iVar3 = unaff_ESI[5];
    unaff_ESI[5] = iVar6;
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar6 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  unaff_ESI[6] = param_2;
  uVar5 = FUN_00555d30();
  unaff_ESI[7] = uVar5;
  return;
}

