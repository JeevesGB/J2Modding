// FUN_009ad51d at 009ad51d

void __thiscall FUN_009ad51d(int param_1,int *param_2)

{
  *param_2 = param_1 + 0x1c;
  param_2[1] = *(int *)(param_1 + 0x20);
  **(undefined4 **)(param_1 + 0x20) = param_2;
  *(int **)(param_1 + 0x20) = param_2;
  return;
}

