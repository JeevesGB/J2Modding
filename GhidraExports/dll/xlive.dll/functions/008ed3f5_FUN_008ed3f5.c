// FUN_008ed3f5 at 008ed3f5

undefined4 __thiscall FUN_008ed3f5(int param_1,int param_2)

{
  param_1 = param_2 * 0x40 + 0x9e8 + param_1;
  if (*(int *)(param_1 + 4) != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  return *(undefined4 *)(param_1 + 4);
}

