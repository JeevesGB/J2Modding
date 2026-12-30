// FUN_0083cb3f at 0083cb3f

undefined4 * __thiscall FUN_0083cb3f(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_SimpleTransportProvider>::vftable;
  param_1[1] = RefCounted<class_SimpleTransportProvider>::vftable;
  param_1[2] = RefCounted<class_SimpleTransportProvider>::vftable;
  FUN_0083f973();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

