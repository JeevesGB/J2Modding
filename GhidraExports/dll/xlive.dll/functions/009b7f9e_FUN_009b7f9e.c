// FUN_009b7f9e at 009b7f9e

void __thiscall FUN_009b7f9e(int param_1,int *param_2)

{
  *(int *)(*param_2 + 4) = param_2[1];
  *(int *)param_2[1] = *param_2;
  *param_2 = param_1;
  param_2[1] = *(int *)(param_1 + 4);
  **(undefined4 **)(param_1 + 4) = param_2;
  *(int **)(param_1 + 4) = param_2;
  return;
}

