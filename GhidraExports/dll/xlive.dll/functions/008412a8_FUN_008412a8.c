// FUN_008412a8 at 008412a8

undefined4 * __thiscall FUN_008412a8(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_ProtocolQueue>::vftable;
  FUN_0085a65c();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

