// FUN_009497b4 at 009497b4

void FUN_009497b4(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_00969fbb(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x34));
  }
  else {
    FUN_00968f56(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_00968de3(param_1);
  *(undefined4 *)(param_1 + 0x28) = 1;
  FUN_00936e40(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}

