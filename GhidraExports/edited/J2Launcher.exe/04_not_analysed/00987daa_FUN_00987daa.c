// FUN_00987daa at 00987daa

int FUN_00987daa(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_00987c14(param_3,param_1);
    param_3 = param_3 + 8;
  }
  return param_3;
}

