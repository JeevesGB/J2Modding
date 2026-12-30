// FUN_0084144f at 0084144f

undefined4 * __thiscall FUN_0084144f(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_LogonProvider>::vftable;
  param_1[1] = RefCounted<class_LogonProvider>::vftable;
  FUN_00864972();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

