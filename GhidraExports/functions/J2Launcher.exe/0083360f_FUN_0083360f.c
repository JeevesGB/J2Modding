// FUN_0083360f at 0083360f

void FUN_0083360f(int param_1)

{
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
    (**(code **)(param_1 + 0x40))(param_1);
  }
  FUN_00765ad9(*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_008366df(*(int *)(param_1 + 0x50));
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0076602c(*(int *)(param_1 + 0x4c),FUN_00761bf4);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  FUN_0076564d(5,param_1,(undefined4 *)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}

