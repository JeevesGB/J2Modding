// FUN_00850065 at 00850065

void __fastcall FUN_00850065(undefined4 *param_1)

{
  *param_1 = Ref<class_NotificationStartMessage,class_ITask>::vftable;
  if (param_1[1] != 0) {
    (**(code **)(*(int *)(param_1[1] + 0xc) + 4))(param_1 + 2);
  }
  return;
}

