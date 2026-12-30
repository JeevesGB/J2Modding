// FUN_00863419 at 00863419

void __thiscall FUN_00863419(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 2 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      _invalid_parameter_noinfo();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      _invalid_parameter_noinfo();
    }
    iVar2 = (int)(param_4 - uVar1) >> 2;
  }
  FUN_00863267(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    _invalid_parameter_noinfo();
  }
  uVar1 = uVar1 + iVar2 * 4;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    _invalid_parameter_noinfo();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}

