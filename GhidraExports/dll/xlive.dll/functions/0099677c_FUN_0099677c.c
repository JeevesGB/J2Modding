// FUN_0099677c at 0099677c

undefined4 __thiscall FUN_0099677c(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0x1c;
  param_1[1] = *param_2;
  param_1[2] = param_2[4];
  param_1[3] = param_2[5];
  param_1[4] = param_2[8];
  param_1[5] = param_2[6];
  param_1[6] = param_2[7];
  param_1[0x7d] = 0x1c;
  FUN_00995e32(param_2[1]);
  FUN_00995e32(param_2[2]);
  FUN_00995e32(param_2[3]);
  return param_1[0x7d];
}

