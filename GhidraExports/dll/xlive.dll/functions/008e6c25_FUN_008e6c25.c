// FUN_008e6c25 at 008e6c25

void FUN_008e6c25(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_005430c2(*(int *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}

