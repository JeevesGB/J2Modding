// FUN_00840d46 at 00840d46

undefined4 * __thiscall FUN_00840d46(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TSTransportClient>::vftable;
  param_1[1] = RefCounted<class_TSTransportClient>::vftable;
  param_1[2] = RefCounted<class_TSTransportClient>::vftable;
  param_1[3] = RefCounted<class_TSTransportClient>::vftable;
  param_1[4] = RefCounted<class_TSTransportClient>::vftable;
  FUN_00859237();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

