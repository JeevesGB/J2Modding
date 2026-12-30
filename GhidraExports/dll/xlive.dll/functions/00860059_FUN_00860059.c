// FUN_00860059 at 00860059

void __fastcall FUN_00860059(undefined4 *param_1)

{
  *param_1 = Ref<class_NotificationStopMessage,class_ITask>::vftable;
  if (param_1[1] != 0) {
    (**(code **)(*(int *)(param_1[1] + 0xc) + 4))(param_1 + 2);
  }
  return;
}

