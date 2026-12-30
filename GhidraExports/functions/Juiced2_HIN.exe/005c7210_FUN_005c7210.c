// FUN_005c7210 at 005c7210

void __fastcall FUN_005c7210(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x170) = jet::public_interface::IWorldView::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x16c) + 4) + -0x16c + param_1) =
       jet::public_interface::IWorldView::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x16c) + 4);
  *(int *)(iVar2 + -0x170 + param_1) = iVar2 + -0x16c;
  iVar2 = *(int *)(param_1 + -0x150);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x150) = 0;
  }
  FUN_005cf500((int *)(param_1 + -8));
  iVar2 = *(int *)(param_1 + -8);
  if (iVar2 != 0) {
    FUN_0056e3b0(iVar2);
  }
  FUN_005ccc40((int *)(param_1 + -0x18));
  iVar2 = *(int *)(param_1 + -0x60);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x60) = 0;
  }
  iVar2 = *(int *)(param_1 + -0x68);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x68) = 0;
  }
  iVar2 = *(int *)(param_1 + -0x14c);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x14c) = 0;
  }
  FUN_005ee8f0(param_1 + -0x14c);
  return;
}

