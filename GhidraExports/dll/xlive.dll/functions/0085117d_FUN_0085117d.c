// FUN_0085117d at 0085117d

undefined4 * __thiscall FUN_0085117d(undefined4 *param_1,byte param_2)

{
  *param_1 = Ref<class_IBaseProtocolFactory,class_IBaseProtocolFactory>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

