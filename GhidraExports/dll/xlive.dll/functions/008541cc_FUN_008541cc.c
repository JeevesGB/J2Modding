// FUN_008541cc at 008541cc

undefined4 * __thiscall FUN_008541cc(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_WebGateMessage>::vftable;
  param_1[3] = RefCounted<class_WebGateMessage>::vftable;
  param_1[4] = RefCounted<class_WebGateMessage>::vftable;
  FUN_0084b89f();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

