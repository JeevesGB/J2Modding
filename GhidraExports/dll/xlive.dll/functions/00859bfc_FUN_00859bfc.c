// FUN_00859bfc at 00859bfc

void __fastcall FUN_00859bfc(undefined4 *param_1)

{
  *param_1 = Ref<class_CustomMessage,class_ITask>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

