// FUN_008512e9 at 008512e9

undefined4 * __thiscall FUN_008512e9(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TransactionLog>::vftable;
  param_1[6] = RefCounted<class_TransactionLog>::vftable;
  FUN_0085df91();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

