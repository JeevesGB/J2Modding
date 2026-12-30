// FUN_008541fb at 008541fb

undefined4 * __thiscall FUN_008541fb(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_WebCacheProcessor>::vftable;
  if (0xf < (uint)param_1[7]) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1[2]);
  }
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

