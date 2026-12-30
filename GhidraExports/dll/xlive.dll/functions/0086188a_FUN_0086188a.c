// FUN_0086188a at 0086188a

void __thiscall FUN_0086188a(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 != 0) {
    iVar1 = *(uint *)(param_1 + 8) - uVar3;
    iVar2 = iVar1 >> 0x1f;
    if (iVar1 / 0x1050 + iVar2 != iVar2) {
      if (*(uint *)(param_1 + 8) < uVar3) {
        _invalid_parameter_noinfo();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        _invalid_parameter_noinfo();
      }
      iVar2 = (int)(param_4 - uVar3) / 0x1050;
      goto LAB_008618ed;
    }
  }
  iVar2 = 0;
LAB_008618ed:
  FUN_008615a5(param_3,param_4,1,param_5);
  uVar3 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar3) {
    _invalid_parameter_noinfo();
  }
  uVar3 = iVar2 * 0x1050 + uVar3;
  if ((*(uint *)(param_1 + 8) < uVar3) || (uVar3 < *(uint *)(param_1 + 4))) {
    _invalid_parameter_noinfo();
  }
  *param_2 = param_1;
  param_2[1] = uVar3;
  return;
}

