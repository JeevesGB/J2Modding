// FUN_008607ce at 008607ce

int __thiscall FUN_008607ce(int *param_1,int *param_2)

{
  if ((*param_1 == 0) || (*param_1 != *param_2)) {
    _invalid_parameter_noinfo();
  }
  return (param_1[1] - param_2[1]) / 0x1050;
}

