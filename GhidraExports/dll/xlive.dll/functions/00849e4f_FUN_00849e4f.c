// FUN_00849e4f at 00849e4f

undefined4 * __thiscall FUN_00849e4f(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = Ref<class_TransactionLogEntry,class_TransactionLogEntry>::vftable;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 2);
  }
  return param_1;
}

