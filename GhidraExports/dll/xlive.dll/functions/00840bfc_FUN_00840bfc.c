// FUN_00840bfc at 00840bfc

void __fastcall FUN_00840bfc(undefined4 *param_1)

{
  *param_1 = Ref<class_ProtocolQueue,class_ProtocolQueue>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

