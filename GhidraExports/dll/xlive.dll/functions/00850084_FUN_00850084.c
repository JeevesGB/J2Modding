// FUN_00850084 at 00850084

void __fastcall FUN_00850084(undefined4 *param_1)

{
  *param_1 = Ref<class_NotificationStartMessages,class_NotificationStartMessages>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

