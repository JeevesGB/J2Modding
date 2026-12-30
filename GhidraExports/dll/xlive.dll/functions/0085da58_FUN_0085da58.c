// FUN_0085da58 at 0085da58

int __fastcall FUN_0085da58(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    _invalid_parameter_noinfo();
  }
  if ((uint)(*(int *)(*(int *)(param_1 + 4) + 0x10) + *(int *)(*(int *)(param_1 + 4) + 0xc)) <=
      *(uint *)(param_1 + 8)) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return param_1;
}

