// FUN_00b01d4e at 00b01d4e

int FUN_00b01d4e(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -8;
  }
  return param_3;
}

