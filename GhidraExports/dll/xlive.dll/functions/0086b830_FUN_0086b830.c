// FUN_0086b830 at 0086b830

void FUN_0086b830(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  param_1[2] = param_4;
  param_1[3] = param_5;
  *param_1 = param_10;
  param_1[4] = param_8;
  param_1[1] = param_3;
  param_1[5] = param_9;
  if (((param_3 & 3) != 0) || ((param_3 & 0x700) != 0)) {
    param_1[6] = param_6;
    param_1[7] = param_7;
  }
  return;
}

