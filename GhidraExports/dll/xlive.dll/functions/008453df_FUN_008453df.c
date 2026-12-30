// FUN_008453df at 008453df

void __fastcall FUN_008453df(undefined4 *param_1)

{
  *param_1 = Ref<class_INetworkEventHandler,class_INetworkEventHandler>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

