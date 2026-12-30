// FUN_0085cc9d at 0085cc9d

undefined4 * __thiscall FUN_0085cc9d(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_ReconciliationMessage>::vftable;
  param_1[3] = RefCounted<class_ReconciliationMessage>::vftable;
  param_1[4] = RefCounted<class_ReconciliationMessage>::vftable;
  FUN_0085cae9();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

