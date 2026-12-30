// FUN_0068ea70 at 0068ea70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068ea70(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  _DAT_007a1030 = _DAT_007a1030 + -1;
  *(undefined ***)(param_1 + -0x30) = ITextureCombinerFunc::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) =
       ITextureCombinerFunc::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar2 + -0x30 + param_1) = iVar2 + -0x2c;
  FUN_0059f710();
  iVar2 = *(int *)(param_1 + -0x14);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x14) = 0;
  }
  iVar2 = *(int *)(param_1 + -0x18);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x18) = 0;
  }
  FUN_0059f710();
  FUN_0059f710();
  iVar2 = *(int *)(param_1 + -0x24);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x24) = 0;
  }
  iVar2 = *(int *)(param_1 + -0x28);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x28) = 0;
  }
  *(undefined ***)(param_1 + -0x30) = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) =
       jet::public_interface::IMainInterface::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar2 + -0x30 + param_1) = iVar2 + -8;
  return;
}

