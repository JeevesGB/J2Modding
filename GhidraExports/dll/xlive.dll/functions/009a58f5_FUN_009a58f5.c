// FUN_009a58f5 at 009a58f5

void FUN_009a58f5(int *param_1,int *param_2)

{
  if (*param_1 == 0x8003) {
    FUN_009087a4(param_1 + 2);
    *param_2 = param_1[0x18];
    param_2[1] = param_1[0x19];
    param_2[2] = param_1[0x1a];
    param_2[3] = param_1[0x1b];
  }
  else if (*param_1 == 0x8004) {
    FUN_009085a5(param_1 + 2,param_2);
  }
  return;
}

