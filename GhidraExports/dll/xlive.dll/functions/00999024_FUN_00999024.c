// FUN_00999024 at 00999024

void __thiscall FUN_00999024(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) != param_2) {
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined1 *)(param_1 + 0xac) = 1;
  }
  return;
}

