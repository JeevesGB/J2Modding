// FUN_00872337 at 00872337

undefined4 * __thiscall FUN_00872337(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_1 = 0;
  param_1[1] = param_2;
  if (param_3 == (undefined4 *)0x0) {
    _invalid_parameter_noinfo();
  }
  *param_1 = *param_3;
  return param_1;
}

