// FUN_008520a8 at 008520a8

undefined4 * __thiscall FUN_008520a8(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_BasicLogger>::vftable;
  param_1[2] = Ref<class_ILogEvent,class_ILogEvent>::vftable;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(param_1 + 4);
  }
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

