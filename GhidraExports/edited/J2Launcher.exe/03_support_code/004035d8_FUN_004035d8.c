// FUN_004035d8 at 004035d8

undefined4 * __thiscall FUN_004035d8(undefined4 *param_1,byte param_2)

{
  *param_1 = std::bad_alloc::vftable;
  FUN_00403e60();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

