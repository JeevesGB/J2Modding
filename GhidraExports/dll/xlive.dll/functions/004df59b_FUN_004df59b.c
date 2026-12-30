// FUN_004df59b at 004df59b

int * __thiscall
FUN_004df59b(int *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,int param_7)

{
  param_1[3] = 0;
  *param_1 = param_5;
  param_1[1] = param_4;
  param_1[0xc] = param_7;
  param_1[4] = param_6;
  param_1[6] = param_2;
  param_1[2] = param_3;
  param_6 = *(uint *)(param_7 + 8) / param_6;
  param_1[9] = param_3;
  param_1[5] = param_6;
  param_1[7] = (param_6 * param_2) / 1000;
  param_1[8] = 0;
  param_1[0xb] = (uint)(param_1[5] * param_5) / 1000;
  return param_1;
}

