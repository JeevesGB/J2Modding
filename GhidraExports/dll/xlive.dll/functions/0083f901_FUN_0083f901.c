// FUN_0083f901 at 0083f901

void __fastcall FUN_0083f901(exception *param_1)

{
  *(undefined ***)param_1 = std::logic_error::vftable;
  if (0xf < *(uint *)(param_1 + 0x24)) {
    FUN_005431b5(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x10] = (exception)0x0;
  std::exception::~exception(param_1);
  return;
}

