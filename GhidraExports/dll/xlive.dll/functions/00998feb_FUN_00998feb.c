// FUN_00998feb at 00998feb

void __thiscall FUN_00998feb(int param_1,int param_2)

{
  if (*(int *)(param_1 + 4) != param_2) {
    *(int *)(param_1 + 4) = param_2;
    *(undefined1 *)(param_1 + 0xac) = 1;
  }
  return;
}

