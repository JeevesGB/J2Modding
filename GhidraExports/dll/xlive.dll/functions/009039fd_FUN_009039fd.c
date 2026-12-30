// FUN_009039fd at 009039fd

void __thiscall FUN_009039fd(int param_1,undefined4 param_2,undefined2 param_3)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = param_2;
    *(undefined2 *)(*(int *)(param_1 + 0x18) + 2) = param_3;
  }
  return;
}

