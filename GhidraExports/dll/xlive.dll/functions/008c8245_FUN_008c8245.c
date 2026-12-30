// FUN_008c8245 at 008c8245

undefined4 * __thiscall
FUN_008c8245(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  param_1[3] = param_4;
  param_1[4] = param_3;
  *param_1 = &PTR_FUN_0044df08;
  param_1[2] = param_2;
  param_1[5] = param_5;
  (**(code **)*param_2)(param_2);
  return param_1;
}

