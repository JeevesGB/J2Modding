// FUN_0094b7e9 at 0094b7e9

undefined4 __thiscall FUN_0094b7e9(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xb8) <= param_2) {
    param_2 = *(int *)(param_1 + 0xb8) + -1;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xbc) + param_2 * 4);
}

