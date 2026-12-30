// FUN_00571aa0 at 00571aa0

void __fastcall FUN_00571aa0(undefined4 *param_1)

{
  *param_1 = jet::CAllocator::vftable;
  if (param_1[4] != 0) {
    FUN_0056f130();
    param_1[4] = 0;
  }
  if (param_1[3] != 0) {
    FUN_0056f130();
    param_1[3] = 0;
  }
  if (param_1[2] != 0) {
    FUN_0056f130();
    param_1[2] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

