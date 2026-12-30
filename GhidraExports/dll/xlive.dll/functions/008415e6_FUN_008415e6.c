// FUN_008415e6 at 008415e6

undefined4 * __thiscall FUN_008415e6(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_DedicatedConnectionQueue>::vftable;
  FUN_0085a65c();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

