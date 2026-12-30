// FUN_00841021 at 00841021

undefined4 * __thiscall FUN_00841021(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TSServiceMgr>::vftable;
  FUN_0085a65c();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

