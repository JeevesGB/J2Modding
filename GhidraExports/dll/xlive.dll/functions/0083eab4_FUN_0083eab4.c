// FUN_0083eab4 at 0083eab4

undefined4 * __thiscall FUN_0083eab4(undefined4 *param_1,byte param_2)

{
  *param_1 = CriticalSection::vftable;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

