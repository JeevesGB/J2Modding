// FUN_0091a5e3 at 0091a5e3

void FUN_0091a5e3(int *param_1,int param_2)

{
  param_1[4] = 0;
  *param_1 = param_2;
  param_1[5] = *(int *)(param_2 + 4);
  *(int **)(param_2 + 4) = param_1;
  if (param_1[5] != 0) {
    *(int **)(param_1[5] + 0x10) = param_1;
  }
  return;
}

