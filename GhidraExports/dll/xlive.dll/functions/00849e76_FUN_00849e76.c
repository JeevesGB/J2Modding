// FUN_00849e76 at 00849e76

void __fastcall FUN_00849e76(undefined4 *param_1)

{
  *param_1 = Ref<class_TransactionLogEntry,class_TransactionLogEntry>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

