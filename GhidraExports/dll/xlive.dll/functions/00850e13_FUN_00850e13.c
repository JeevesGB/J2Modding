// FUN_00850e13 at 00850e13

void __fastcall FUN_00850e13(undefined4 *param_1)

{
  *param_1 = Ref<class_TransactionLog,class_IPumpable>::vftable;
  if (param_1[1] != 0) {
    (**(code **)(*(int *)(param_1[1] + 0x18) + 4))(param_1 + 2);
  }
  return;
}

