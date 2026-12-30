// FUN_00860ad3 at 00860ad3

int * __thiscall FUN_00860ad3(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 4);
  *param_2 = 0;
  if (uVar1 < uVar2) {
    _invalid_parameter_noinfo();
  }
  *param_2 = param_1;
  param_2[1] = uVar1;
  return param_2;
}

