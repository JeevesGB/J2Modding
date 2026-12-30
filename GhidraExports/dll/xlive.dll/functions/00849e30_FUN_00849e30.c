// FUN_00849e30 at 00849e30

void __fastcall FUN_00849e30(undefined4 *param_1)

{
  *param_1 = Ref<class_TransactedWebMessage,class_ITask>::vftable;
  if (param_1[1] != 0) {
    (**(code **)(*(int *)(param_1[1] + 0xc) + 4))(param_1 + 2);
  }
  return;
}

