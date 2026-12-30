// FUN_00590f40 at 00590f40

void __fastcall FUN_00590f40(undefined4 *param_1)

{
  *param_1 = jet::Network::public_interface::IStorage_xenon::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_1[0x11] != 0) {
    FUN_0056e3b0(param_1[0x11]);
    param_1[0x11] = 0;
  }
  if (param_1[0x12] != 0) {
    FUN_0056e3b0(param_1[0x12]);
    param_1[0x12] = 0;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

