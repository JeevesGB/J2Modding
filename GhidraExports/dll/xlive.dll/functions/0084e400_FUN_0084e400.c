// FUN_0084e400 at 0084e400

undefined4 * __thiscall FUN_0084e400(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_DiscardReceiver>::vftable;
  param_1[3] = RefCounted<class_DiscardReceiver>::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

