// FUN_00845e62 at 00845e62

undefined4 * __thiscall FUN_00845e62(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_ReceiveContext>::vftable;
  FUN_008458fc();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

