// FUN_0091e67b at 0091e67b

void __thiscall FUN_0091e67b(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xb8) != param_2) {
    *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
    *(int *)(param_1 + 0xb8) = param_2;
  }
  return;
}

