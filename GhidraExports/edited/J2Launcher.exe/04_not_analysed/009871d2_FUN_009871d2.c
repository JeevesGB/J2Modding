// FUN_009871d2 at 009871d2

int FUN_009871d2(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x84) {
    FUN_0096ec13(param_3,param_1);
    param_3 = param_3 + 0x84;
  }
  return param_3;
}

