// FUN_008453a9 at 008453a9

void __fastcall FUN_008453a9(undefined4 *param_1)

{
  *param_1 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

