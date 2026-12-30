// FUN_0044d531 at 0044d531

void __fastcall FUN_0044d531(undefined4 *param_1)

{
  *param_1 = CTrackMapDisplayProduct::vftable;
  if (param_1[0x11] != 0) {
    FUN_0056e3b0(param_1[0x11]);
  }
  if (param_1[0xd] != 0) {
    FUN_0056e3b0(param_1[0xd]);
  }
  FUN_00453898();
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

