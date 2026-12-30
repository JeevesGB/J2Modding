// FUN_00934c60 at 00934c60

void __thiscall FUN_00934c60(int *param_1,int param_2)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  *param_1 = *(int *)(param_2 + 0xa4);
  *(int *)(param_2 + 0xa4) = (int)param_1;
  return;
}

