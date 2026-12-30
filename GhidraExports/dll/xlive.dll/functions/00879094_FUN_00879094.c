// FUN_00879094 at 00879094

undefined4 * __thiscall FUN_00879094(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0043e9b4;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

