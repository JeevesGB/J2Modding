// FUN_00845373 at 00845373

void __fastcall FUN_00845373(undefined4 *param_1)

{
  *param_1 = Ref<class_ITransportBaseProtocol,class_ITransportBaseProtocol>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

