// FUN_00852679 at 00852679

undefined4 * __thiscall FUN_00852679(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TransactionLog>::vftable;
  param_1[6] = RefCounted<class_TransactionLog>::vftable;
  FUN_0085df91();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

