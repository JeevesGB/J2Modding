// FUN_008811f4 at 008811f4

void __fastcall FUN_008811f4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0043f28c;
  if (param_1[0x12] != 0) {
    FUN_005431b5(param_1[0x12]);
    param_1[0x12] = 0;
  }
  if (param_1[0x13] != 0) {
    FUN_005431b5(param_1[0x13]);
    param_1[0x13] = 0;
  }
  FUN_008811bc();
  return;
}

