// FUN_0086095a at 0086095a

void __thiscall FUN_0086095a(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (iVar1 == 0) {
    _invalid_parameter_noinfo();
  }
  uVar3 = iVar2 + param_3 * 0x1050;
  if ((*(uint *)(iVar1 + 8) < uVar3) || (uVar3 < *(uint *)(iVar1 + 4))) {
    _invalid_parameter_noinfo();
  }
  param_2[1] = uVar3;
  *param_2 = iVar1;
  return;
}

