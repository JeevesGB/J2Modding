// FUN_008494f2 at 008494f2

undefined4 * __thiscall FUN_008494f2(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TopologyMessage>::vftable;
  param_1[3] = RefCounted<class_TopologyMessage>::vftable;
  param_1[4] = RefCounted<class_TopologyMessage>::vftable;
  FUN_00849079();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

