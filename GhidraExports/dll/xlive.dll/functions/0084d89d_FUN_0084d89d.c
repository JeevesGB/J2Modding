// FUN_0084d89d at 0084d89d

int __thiscall FUN_0084d89d(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3) <= param_2)) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) + param_2 * 8;
}

