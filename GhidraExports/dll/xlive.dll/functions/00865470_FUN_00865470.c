// FUN_00865470 at 00865470

undefined4 * __thiscall FUN_00865470(undefined4 *param_1,byte param_2)

{
  *param_1 = SecureV2Address::vftable;
  param_1[1] = SecureV2Address::vftable;
  if (*(char *)(param_1 + 5) != '\0') {
    FUN_004d3b7e(param_1[4]);
  }
  param_1[6] = Ref<class_ILogEvent,class_ILogEvent>::vftable;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))(param_1 + 8);
  }
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

