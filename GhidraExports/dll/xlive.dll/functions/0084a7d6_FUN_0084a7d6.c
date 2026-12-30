// FUN_0084a7d6 at 0084a7d6

undefined4 * __thiscall FUN_0084a7d6(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_purecall_004365fc;
  param_1[6] = Ref<class_Buffer,class_Buffer>::vftable;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))(param_1 + 8);
  }
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

