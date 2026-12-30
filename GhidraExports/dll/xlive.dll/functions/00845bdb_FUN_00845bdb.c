// FUN_00845bdb at 00845bdb

undefined4 * __thiscall FUN_00845bdb(undefined4 *param_1,byte param_2)

{
  *param_1 = IoContext::vftable;
  param_1[6] = Ref<class_TSConnection,class_IByteSource>::vftable;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))(param_1 + 8);
  }
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

