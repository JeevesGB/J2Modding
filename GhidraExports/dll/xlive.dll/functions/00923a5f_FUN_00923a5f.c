// FUN_00923a5f at 00923a5f

void __thiscall FUN_00923a5f(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x3e4)) {
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x44))(*(int **)(param_1 + 0x14c),param_2);
    *(int *)(param_1 + 0x3e4) = param_2;
  }
  return;
}

