// FUN_0086078f at 0086078f

undefined4 * __thiscall FUN_0086078f(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_NotificationMessage>::vftable;
  param_1[1] = RefCounted<class_NotificationMessage>::vftable;
  param_1[3] = Ref<class_IProtocolFrame,class_ITask>::vftable;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))(param_1 + 5);
  }
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

