// FUN_00845b29 at 00845b29

undefined4 * __thiscall FUN_00845b29(undefined4 *param_1,int param_2)

{
  *param_1 = LockRef::vftable;
  param_1[1] = param_2;
  param_1[2] = 0;
  if (param_2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 4));
    param_1[2] = param_1[2] + 1;
    return param_1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)0x0);
  param_1[2] = param_1[2] + 1;
  return param_1;
}

