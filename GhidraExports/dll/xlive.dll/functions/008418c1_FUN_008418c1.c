// FUN_008418c1 at 008418c1

undefined4 * __thiscall FUN_008418c1(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TransactedServiceMgr>::vftable;
  FUN_00841838();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

