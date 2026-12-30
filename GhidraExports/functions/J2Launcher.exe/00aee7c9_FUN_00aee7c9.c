// FUN_00aee7c9 at 00aee7c9

int FUN_00aee7c9(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x400) {
    FUN_00aee75f(param_3,param_1);
    param_3 = param_3 + 0x400;
  }
  return param_3;
}

