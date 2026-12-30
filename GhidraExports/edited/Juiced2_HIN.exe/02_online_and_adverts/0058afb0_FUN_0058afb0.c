// FUN_0058afb0 at 0058afb0

void __fastcall FUN_0058afb0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  *param_1 = jet::Network::public_interface::IPeer::vftable;
  FUN_00580190();
  FUN_00586d90();
  if (param_1[0x186] != 0) {
    FUN_0056e3b0(param_1[0x186]);
  }
  FUN_00592a00(param_1 + 0x17a);
  FUN_005928b0(param_1 + 0x176);
  if (param_1[0x117] != 0) {
    FUN_0056e3b0(param_1[0x117]);
  }
  if (param_1[0x92] != 0) {
    FUN_0056e3b0(param_1[0x92]);
  }
  param_1[0x7b] = jet::Network::User::vftable;
  piVar1 = (int *)param_1[0x7a];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x7a] = 0;
  }
  piVar1 = (int *)param_1[0x5f];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x5f] = 0;
  }
  piVar1 = (int *)param_1[0x5e];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x5e] = 0;
  }
  if (param_1[0x53] != 0) {
    FUN_0056e3b0(param_1[0x53]);
  }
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
  if (param_1[2] != 0) {
    FUN_0056e3b0(param_1[2]);
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

