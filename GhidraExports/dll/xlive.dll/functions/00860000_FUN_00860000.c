// FUN_00860000 at 00860000

int __thiscall FUN_00860000(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1050) <= param_2)) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x1050 + *(int *)(param_1 + 4);
}

