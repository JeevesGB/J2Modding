// FUN_0094bc89 at 0094bc89

void __thiscall FUN_0094bc89(int *param_1,int param_2,int param_3)

{
  if (param_1[7] < param_3) {
    param_3 = param_1[7];
  }
  param_1[2] = 1;
  param_1[4] = 1;
  memmove((void *)(*param_1 + param_2 * 2),(void *)(*param_1 + param_3 * 2),
          (param_1[7] - param_3) * 2);
  param_1[7] = param_1[7] + (param_2 - param_3);
  *(undefined2 *)(*param_1 + param_1[7] * 2) = 0;
  return;
}

