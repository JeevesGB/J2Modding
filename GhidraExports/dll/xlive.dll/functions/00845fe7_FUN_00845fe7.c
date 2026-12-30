// FUN_00845fe7 at 00845fe7

undefined4 * __thiscall FUN_00845fe7(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_Buffer>::vftable;
  FUN_0085b60f();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

