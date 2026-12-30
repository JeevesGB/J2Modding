// FUN_0064b3b0 at 0064b3b0

void __fastcall FUN_0064b3b0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  *param_1 = jet::Physics::public_interface::IObjectProperties::vftable;
  piVar1 = (int *)param_1[0x23];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x23] = 0;
  }
  FUN_0066d290(param_1 + 0x1f);
  FUN_0066d200(param_1 + 0x1b);
  FUN_0066d100(param_1 + 0x17);
  FUN_0066d080(param_1 + 0x13);
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

