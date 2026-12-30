// FUN_008412c9 at 008412c9

undefined4 * __thiscall FUN_008412c9(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_LspV2Provider>::vftable;
  param_1[1] = RefCounted<class_LspV2Provider>::vftable;
  FUN_00862d5e();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

