// FUN_0084600d at 0084600d

undefined4 * __thiscall FUN_0084600d(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_SendContext>::vftable;
  FUN_008459de();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

