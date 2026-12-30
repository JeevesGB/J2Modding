// FUN_00849f7d at 00849f7d

undefined4 * __thiscall FUN_00849f7d(undefined4 *param_1,byte param_2)

{
  *param_1 = Ref<class_TransactedWebMessage,class_ITask>::vftable;
  if (param_1[1] != 0) {
    (**(code **)(*(int *)(param_1[1] + 0xc) + 4))(param_1 + 2);
  }
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

