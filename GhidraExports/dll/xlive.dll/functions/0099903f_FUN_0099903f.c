// FUN_0099903f at 0099903f

void __thiscall FUN_0099903f(int param_1,uint param_2,uint param_3)

{
  param_2 = ~param_3 & *(uint *)(param_1 + 0x1c) | param_2;
  if (*(uint *)(param_1 + 0x1c) != param_2) {
    *(uint *)(param_1 + 0x1c) = param_2;
    *(undefined1 *)(param_1 + 0xac) = 1;
  }
  return;
}

