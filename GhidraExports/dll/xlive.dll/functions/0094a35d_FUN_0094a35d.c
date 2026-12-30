// FUN_0094a35d at 0094a35d

void FUN_0094a35d(int param_1)

{
  FUN_0094a278(param_1);
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_00939c59(3);
    }
  }
  else {
    FUN_00968f56(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00968de3(param_1 + 4);
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  return;
}

