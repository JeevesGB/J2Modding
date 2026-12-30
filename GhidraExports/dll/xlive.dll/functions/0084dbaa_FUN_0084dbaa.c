// FUN_0084dbaa at 0084dbaa

undefined4 * __thiscall FUN_0084dbaa(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_DiscardReceiver>::vftable;
  param_1[3] = RefCounted<class_DiscardReceiver>::vftable;
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

