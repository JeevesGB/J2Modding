// FUN_009aee73 at 009aee73

void FUN_009aee73(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  FUN_009af078(param_2);
  *param_3 = 0;
  if (param_1 == (int *)0x0) {
    FUN_009b6658(param_3);
  }
  else {
    (**(code **)(*param_1 + 4))(param_3);
  }
  return;
}

