// FUN_008609cc at 008609cc

void FUN_008609cc(int *param_1,int param_2)

{
  uint uVar1;
  
  if (*param_1 == 0) {
    _invalid_parameter_noinfo();
  }
  uVar1 = param_1[1] + param_2 * 0x1050;
  if ((*(uint *)(*param_1 + 8) < uVar1) || (uVar1 < *(uint *)(*param_1 + 4))) {
    _invalid_parameter_noinfo();
  }
  param_1[1] = param_1[1] + param_2 * 0x1050;
  return;
}

