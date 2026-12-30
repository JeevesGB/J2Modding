// FUN_00850e4d at 00850e4d

void __fastcall FUN_00850e4d(undefined4 *param_1)

{
  *param_1 = Ref<class_TickerClient,class_TickerClient>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

