// FUN_0087264c at 0087264c

undefined4 * __thiscall FUN_0087264c(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  *param_1 = &PTR_FUN_0043d838;
  param_1[1] = param_2;
  param_1[2] = param_3;
  (**(code **)(*param_2 + 4))(param_2);
  (**(code **)(*(int *)param_1[2] + 4))((int *)param_1[2]);
  return param_1;
}

