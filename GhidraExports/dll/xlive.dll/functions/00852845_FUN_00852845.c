// FUN_00852845 at 00852845

undefined4 * __thiscall FUN_00852845(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TickerClient>::vftable;
  FUN_008614f3();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

