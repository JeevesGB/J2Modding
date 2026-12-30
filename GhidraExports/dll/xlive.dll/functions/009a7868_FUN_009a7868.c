// FUN_009a7868 at 009a7868

void FUN_009a7868(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 == 0) {
    FUN_009a9c5e(param_1 + 0x100,param_2,param_3,0);
    FUN_009a9c5e(param_1 + 0x80,param_3,param_3,1);
  }
  else {
    FUN_009a9c5e(param_1,param_2,param_3,1);
    FUN_009a9c5e(param_1 + 0x80,param_3,param_3,0);
    param_1 = param_1 + 0x100;
  }
  FUN_009a9c5e(param_1,param_3,param_3,param_4 != 0);
  return;
}

