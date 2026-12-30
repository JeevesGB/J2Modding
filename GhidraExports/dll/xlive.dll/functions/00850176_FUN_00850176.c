// FUN_00850176 at 00850176

undefined4 * __thiscall FUN_00850176(undefined4 *param_1,byte param_2)

{
  *param_1 = NotificationStartMessages::vftable;
  param_1[1] = Ref<class_NotificationStartMessage,class_ITask>::vftable;
  if (param_1[2] != 0) {
    (**(code **)(*(int *)(param_1[2] + 0xc) + 4))(param_1 + 3);
  }
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

