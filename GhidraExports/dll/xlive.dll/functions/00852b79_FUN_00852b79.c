// FUN_00852b79 at 00852b79

undefined4 * __thiscall FUN_00852b79(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_BroadcastDownMessage>::vftable;
  param_1[3] = RefCounted<class_BroadcastDownMessage>::vftable;
  param_1[4] = RefCounted<class_BroadcastDownMessage>::vftable;
  param_1[0x26] = RefCounted<class_BroadcastDownMessage>::vftable;
  FUN_00851d32();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

