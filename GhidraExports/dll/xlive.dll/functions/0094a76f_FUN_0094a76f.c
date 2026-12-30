// FUN_0094a76f at 0094a76f

void __fastcall FUN_0094a76f(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00936e40(*param_1);
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    FUN_00936e40(param_1[1]);
    param_1[1] = 0;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

