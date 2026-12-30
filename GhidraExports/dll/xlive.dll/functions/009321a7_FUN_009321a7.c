// FUN_009321a7 at 009321a7

void FUN_009321a7(int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  return;
}

