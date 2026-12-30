// FUN_00766393 at 00766393

int FUN_00766393(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if (DAT_00a2f744 == (code *)0x0) {
    FUN_0076632a(9,param_3,param_4,param_5);
    param_2 = *param_1 + param_2;
    *param_1 = param_2;
    FUN_0076632a(10,param_3,param_4,param_5);
  }
  else {
    param_2 = (*DAT_00a2f744)(param_1,param_2);
  }
  return param_2;
}

