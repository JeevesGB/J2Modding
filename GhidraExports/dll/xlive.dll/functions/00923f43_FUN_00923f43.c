// FUN_00923f43 at 00923f43

undefined4 __thiscall
FUN_00923f43(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
            undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_4;
  (**(code **)(*param_4 + 4))(param_4);
  param_1[2] = param_3;
  param_1[5] = param_5;
  param_1[3] = 1;
  return 0;
}

