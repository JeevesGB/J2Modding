// FUN_008d0fd0 at 008d0fd0

undefined4 * __thiscall FUN_008d0fd0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0044e2e8;
  param_1[4] = &PTR_LAB_0044e2a8;
  FUN_0088c2c6();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

