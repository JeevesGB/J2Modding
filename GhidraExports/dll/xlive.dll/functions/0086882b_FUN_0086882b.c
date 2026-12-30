// FUN_0086882b at 0086882b

undefined4 __thiscall
FUN_0086882b(undefined4 *param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = param_2;
  param_1[2] = param_2;
  param_1[1] = (int)param_2 + param_3;
  memset(param_2,0,param_3);
  param_1[3] = param_4;
  if (param_4 != 0) {
    param_1[4] = param_5;
  }
  return *param_1;
}

