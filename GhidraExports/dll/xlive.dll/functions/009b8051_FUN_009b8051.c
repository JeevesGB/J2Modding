// FUN_009b8051 at 009b8051

void __thiscall FUN_009b8051(int param_1,int param_2,int param_3)

{
  *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + param_2;
  if (param_3 != 0) {
    *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1d8) + 1;
  }
  return;
}

