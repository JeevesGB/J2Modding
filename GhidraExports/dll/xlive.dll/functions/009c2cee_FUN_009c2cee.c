// FUN_009c2cee at 009c2cee

undefined4 * __fastcall FUN_009c2cee(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0048cf4c;
  DAT_00abe94c = DAT_00abe94c + 1;
  if (DAT_00abe94c == 1) {
    FUN_009c2c9c();
  }
  return param_1;
}

