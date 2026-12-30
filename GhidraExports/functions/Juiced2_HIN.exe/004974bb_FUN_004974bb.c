// FUN_004974bb at 004974bb

void FUN_004974bb(undefined4 *param_1)

{
  *param_1 = CAiTrackSample::vftable;
  FUN_0044acb6();
  FUN_00499328();
  FUN_00499328();
  if (param_1[0xd] != 0) {
    FUN_0056e3b0(param_1[0xd]);
  }
  if (param_1[10] != 0) {
    FUN_0056e3b0(param_1[10]);
  }
  if (param_1[7] != 0) {
    FUN_0056e3b0(param_1[7]);
  }
  if (param_1[4] != 0) {
    FUN_0056e3b0(param_1[4]);
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

