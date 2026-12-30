// FUN_00765ce8 at 00765ce8

void FUN_00765ce8(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x10) != param_2) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(int *)(param_1 + 0x10) = param_2;
  return;
}

