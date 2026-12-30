// FUN_00852bb2 at 00852bb2

undefined4 * __thiscall FUN_00852bb2(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_FeedStartMessage>::vftable;
  param_1[3] = RefCounted<class_FeedStartMessage>::vftable;
  param_1[4] = RefCounted<class_FeedStartMessage>::vftable;
  param_1[0x26] = RefCounted<class_FeedStartMessage>::vftable;
  FUN_00844e1e();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

