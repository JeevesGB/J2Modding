// FUN_00878ffd at 00878ffd

undefined4 * __thiscall FUN_00878ffd(undefined4 *param_1,byte param_2)

{
  param_1[3] = 0xffffffff;
  *param_1 = &PTR_FUN_0043e9b0;
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

