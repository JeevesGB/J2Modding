// FUN_00854cff at 00854cff

undefined4 * __thiscall FUN_00854cff(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TransactedWebMessage>::vftable;
  param_1[3] = RefCounted<class_TransactedWebMessage>::vftable;
  param_1[4] = RefCounted<class_TransactedWebMessage>::vftable;
  FUN_0084bbcf();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

