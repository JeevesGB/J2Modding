// FUN_00949243 at 00949243

void FUN_00949243(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  *param_1 = 2;
  param_1[1] = param_2;
  param_1[2] = param_4;
  if (param_6 != 0) {
    param_1[4] = param_2;
    param_1[5] = param_4;
  }
  param_1[10] = param_1[10] | 1;
  param_1[3] = param_5;
  param_1[0xb] = param_3 - param_2;
  return;
}

