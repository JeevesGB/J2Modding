// FUN_0096e8f7 at 0096e8f7

void FUN_0096e8f7(int *param_1)

{
  if (*param_1 == 0) {
    if (param_1[2] != 0) {
      FUN_008ede0e(2,param_1[2]);
      *(undefined4 *)(param_1[1] + 0x50) = 0;
    }
    *param_1 = -0x7feae6fc;
  }
  param_1[2] = 0;
  param_1[1] = 0;
  return;
}

