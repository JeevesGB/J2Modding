// FUN_00987d7c at 00987d7c

int FUN_00987d7c(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x104) {
    FUN_00987bfe(param_3,param_1);
    param_3 = param_3 + 0x104;
  }
  return param_3;
}

