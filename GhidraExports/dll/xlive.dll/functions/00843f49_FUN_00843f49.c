// FUN_00843f49 at 00843f49

void __thiscall FUN_00843f49(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x28 + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        _invalid_parameter_noinfo();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        _invalid_parameter_noinfo();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x28;
      goto LAB_00843fac;
    }
  }
  iVar3 = 0;
LAB_00843fac:
  FUN_00843c26(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    _invalid_parameter_noinfo();
  }
  uVar1 = uVar1 + iVar3 * 0x28;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    _invalid_parameter_noinfo();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}

