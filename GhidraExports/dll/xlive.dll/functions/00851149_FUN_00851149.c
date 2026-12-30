// FUN_00851149 at 00851149

undefined4 * __thiscall FUN_00851149(undefined4 *param_1,byte param_2)

{
  *param_1 = Ref<class_TransactionLog,class_IPumpable>::vftable;
  if (param_1[1] != 0) {
    (**(code **)(*(int *)(param_1[1] + 0x18) + 4))(param_1 + 2);
  }
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

