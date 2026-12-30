// FUN_0083f621 at 0083f621

undefined4 * __thiscall FUN_0083f621(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_BroadcastDownReceive>::vftable;
  param_1[3] = RefCounted<class_BroadcastDownReceive>::vftable;
  param_1[4] = RefCounted<class_BroadcastDownReceive>::vftable;
  FUN_00844e1e();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

