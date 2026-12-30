// FUN_0085c883 at 0085c883

void __fastcall FUN_0085c883(undefined4 *param_1)

{
  *param_1 = TransactionLogEntry::vftable;
  param_1[6] = Ref<class_Buffer,class_Buffer>::vftable;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))(param_1 + 8);
  }
  return;
}

