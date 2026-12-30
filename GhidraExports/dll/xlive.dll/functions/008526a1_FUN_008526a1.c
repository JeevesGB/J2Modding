// FUN_008526a1 at 008526a1

undefined4 * __thiscall FUN_008526a1(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TSConnection>::vftable;
  param_1[1] = RefCounted<class_TSConnection>::vftable;
  FUN_008472d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

