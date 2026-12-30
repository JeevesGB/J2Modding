// FUN_0049dbb5 at 0049dbb5

undefined4 * FUN_0049dbb5(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 extraout_ECX;
  
  *param_1 = *param_2;
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[1] = param_2[1];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[8] = param_2[8];
  FUN_004aeae5();
  FUN_004af168(extraout_ECX);
  param_1[4] = param_2[4];
  param_1[7] = param_2[7];
  return param_1;
}

