// FUN_00845358 at 00845358

void __fastcall FUN_00845358(undefined4 *param_1)

{
  *param_1 = Ref<class_ISocketData,class_ISocketData>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

