// FUN_0084e5eb at 0084e5eb

undefined4 * __thiscall FUN_0084e5eb(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_BroadcastUpContext>::vftable;
  param_1[3] = RefCounted<class_BroadcastUpContext>::vftable;
  param_1[4] = RefCounted<class_BroadcastUpContext>::vftable;
  FUN_00844e1e();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

