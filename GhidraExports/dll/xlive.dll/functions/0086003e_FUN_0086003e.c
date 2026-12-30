// FUN_0086003e at 0086003e

void __fastcall FUN_0086003e(undefined4 *param_1)

{
  *param_1 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

