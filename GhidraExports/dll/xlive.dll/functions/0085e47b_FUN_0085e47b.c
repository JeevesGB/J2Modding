// FUN_0085e47b at 0085e47b

undefined4 FUN_0085e47b(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  uVar1 = param_4 + 1;
  if ((*(int *)(param_3 + 0x10) + *(uint *)(param_3 + 0xc) < uVar1) ||
     (uVar1 < *(uint *)(param_3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  FUN_0085e27f(param_1,0,param_3,param_4,0,param_3,uVar1);
  return param_1;
}

