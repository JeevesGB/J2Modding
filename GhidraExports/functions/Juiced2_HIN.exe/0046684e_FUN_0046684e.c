// FUN_0046684e at 0046684e

void FUN_0046684e(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = CCarMgr::vftable;
  FUN_00466b44();
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    FUN_0048cdd2(piVar1);
    FUN_0056e3b0((int)piVar1);
    param_1[0xe] = 0;
  }
  FUN_0047f34c();
  FUN_0047f34c();
  if (param_1[0x10] != 0) {
    FUN_0056e3b0(param_1[0x10]);
  }
  if (param_1[0xf] != 0) {
    FUN_0056f0d0();
    param_1[0xf] = 0;
  }
  FUN_0040c6d9();
  if (param_1[6] != 0) {
    FUN_0056e3b0(param_1[6]);
  }
  if (param_1[2] != 0) {
    FUN_0056e3b0(param_1[2]);
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

