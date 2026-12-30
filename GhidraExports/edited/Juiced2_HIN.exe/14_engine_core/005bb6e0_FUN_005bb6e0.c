// FUN_005bb6e0 at 005bb6e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bb6e0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  _DAT_007a0cc0 = _DAT_007a0cc0 + -1;
  *unaff_ESI = jet::internal::SceneCommand::IAction::vftable;
  iVar2 = unaff_ESI[0x11];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 0xe4) + 4) + 0xe4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[0x11] = 0;
  }
  iVar2 = unaff_ESI[0xf];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 0x34) + 4) + 0x34 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[0xf] = 0;
  }
  if (unaff_ESI[0xb] != 0) {
    FUN_0056e3b0(unaff_ESI[0xb]);
  }
  if (unaff_ESI[7] != 0) {
    FUN_0056f130();
    unaff_ESI[7] = 0;
  }
  FUN_005873c0(unaff_ESI + 3);
  if (unaff_ESI[2] != 0) {
    FUN_0056f130();
    unaff_ESI[2] = 0;
  }
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

