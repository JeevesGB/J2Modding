// FUN_0084e3a9 at 0084e3a9

undefined4 * __thiscall FUN_0084e3a9(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_CompressedReceiver>::vftable;
  param_1[3] = RefCounted<class_CompressedReceiver>::vftable;
  param_1[4] = RefCounted<class_CompressedReceiver>::vftable;
  FUN_0084dc04();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

