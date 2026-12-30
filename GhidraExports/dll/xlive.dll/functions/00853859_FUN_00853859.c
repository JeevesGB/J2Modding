// FUN_00853859 at 00853859

undefined4 * __thiscall FUN_00853859(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_WebGateMessage>::vftable;
  param_1[3] = RefCounted<class_WebGateMessage>::vftable;
  param_1[4] = RefCounted<class_WebGateMessage>::vftable;
  FUN_0084b89f();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

