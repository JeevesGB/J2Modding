// FUN_0094b30c at 0094b30c

void __thiscall FUN_0094b30c(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x20) <= param_2) {
    param_2 = *(int *)(param_1 + 0x20) + -1;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  *(int *)(param_1 + 0x74) = param_2;
  return;
}

