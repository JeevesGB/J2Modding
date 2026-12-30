// FUN_009b806f at 009b806f

void __thiscall FUN_009b806f(int param_1,int param_2,int param_3)

{
  *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) - param_2;
  if (param_3 != 0) {
    *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1d8) + -1;
  }
  return;
}

