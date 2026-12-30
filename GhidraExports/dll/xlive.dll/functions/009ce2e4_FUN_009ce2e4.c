// FUN_009ce2e4 at 009ce2e4

void __thiscall FUN_009ce2e4(int *param_1,undefined4 param_2)

{
  if (param_1[2] == param_1[1]) {
    FUN_009ce0bd();
  }
  *(undefined4 *)(*param_1 + param_1[2] * 4) = param_2;
  param_1[2] = param_1[2] + 1;
  return;
}

