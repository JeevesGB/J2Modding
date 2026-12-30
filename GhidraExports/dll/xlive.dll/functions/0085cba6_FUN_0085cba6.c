// FUN_0085cba6 at 0085cba6

undefined4 * __thiscall FUN_0085cba6(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_ReconciliationMessage>::vftable;
  param_1[3] = RefCounted<class_ReconciliationMessage>::vftable;
  param_1[4] = RefCounted<class_ReconciliationMessage>::vftable;
  FUN_0085cae9();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

