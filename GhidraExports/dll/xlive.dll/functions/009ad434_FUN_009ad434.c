// FUN_009ad434 at 009ad434

void FUN_009ad434(int *param_1)

{
  *(int *)(*param_1 + 4) = param_1[1];
  *(int *)param_1[1] = *param_1;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  return;
}

