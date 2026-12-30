// FUN_00911c17 at 00911c17

void __thiscall FUN_00911c17(int param_1,uint param_2)

{
  if (((param_2 & 1) != 0) && (*(int *)(param_1 + 100) != 0)) {
    FUN_009203df(*(int *)(param_1 + 100));
    *(undefined4 *)(param_1 + 100) = 0;
  }
  FUN_009111f9(param_2);
  return;
}

