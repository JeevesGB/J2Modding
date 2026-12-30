// FUN_0083ede4 at 0083ede4

undefined4 * __thiscall FUN_0083ede4(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_WebGateReceive>::vftable;
  param_1[3] = RefCounted<class_WebGateReceive>::vftable;
  param_1[4] = RefCounted<class_WebGateReceive>::vftable;
  FUN_00844e1e();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

