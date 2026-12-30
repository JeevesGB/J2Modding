// FUN_0083d381 at 0083d381

undefined4 * __thiscall FUN_0083d381(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_SimpleTransportProvider>::vftable;
  param_1[1] = RefCounted<class_SimpleTransportProvider>::vftable;
  param_1[2] = RefCounted<class_SimpleTransportProvider>::vftable;
  FUN_0083f973();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

