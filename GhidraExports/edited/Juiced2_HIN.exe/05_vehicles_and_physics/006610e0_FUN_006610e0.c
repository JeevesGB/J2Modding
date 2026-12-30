// FUN_006610e0 at 006610e0

void FUN_006610e0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1 + 0x44;
  *param_1 = jet::Physics::public_interface::IWheel::vftable;
  if (param_1[0x45] != 0) {
    FUN_0056ff50(piVar1,*(int *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[0x45] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0056e3b0(*piVar1);
  }
  param_1[0xd] = jet::Physics::Contact::vftable;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[3] = 0;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[2] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

