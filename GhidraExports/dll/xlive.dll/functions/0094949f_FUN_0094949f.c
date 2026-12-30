// FUN_0094949f at 0094949f

void FUN_0094949f(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_00969fbb(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x34));
  }
  else {
    FUN_00968f56(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *(int *)(param_1 + 0x20) = param_2;
  *(int *)(param_1 + 0x1c) = param_3;
  *(int *)(param_1 + 0x3c) = param_4;
  if (param_4 != 0) {
    *(int *)(param_1 + 0x40) = param_5;
    if (param_5 != 0) {
      FUN_00968e98(param_5);
    }
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (0 < param_3) {
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_3 * 0x1c + -0x1c + param_2);
  }
  return;
}

