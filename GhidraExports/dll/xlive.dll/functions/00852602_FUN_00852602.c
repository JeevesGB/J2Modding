// FUN_00852602 at 00852602

undefined4 * __thiscall FUN_00852602(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_DataLogger>::vftable;
  FUN_0085d793();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

