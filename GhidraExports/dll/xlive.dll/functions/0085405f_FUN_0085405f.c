// FUN_0085405f at 0085405f

undefined4 * __thiscall FUN_0085405f(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TransactedWebMessage>::vftable;
  param_1[3] = RefCounted<class_TransactedWebMessage>::vftable;
  param_1[4] = RefCounted<class_TransactedWebMessage>::vftable;
  FUN_0084bbcf();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

