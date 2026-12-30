// FUN_00987d56 at 00987d56

int FUN_00987d56(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_00987be8(param_3,param_1);
    param_3 = param_3 + 0x14;
  }
  return param_3;
}

