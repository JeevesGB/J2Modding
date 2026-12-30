// FUN_0085a9f3 at 0085a9f3

void __thiscall
FUN_0085a9f3(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar2 < uVar2) {
    _invalid_parameter_noinfo();
  }
  if ((param_4 == 0) || (param_4 != param_1)) {
    _invalid_parameter_noinfo();
  }
  uVar2 = param_5 - uVar2;
  if ((param_7 == 0) || (param_7 != param_4)) {
    _invalid_parameter_noinfo();
  }
  iVar9 = param_8;
  iVar3 = param_8 - param_5;
  uVar4 = *(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc);
  if (uVar4 < *(uint *)(param_1 + 0xc)) {
    _invalid_parameter_noinfo();
  }
  if (param_1 != param_7) {
    _invalid_parameter_noinfo();
  }
  uVar7 = 0;
  if (uVar2 < uVar4 - iVar9) {
    uVar6 = 0;
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar5 = 0;
    iVar8 = param_7;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      _invalid_parameter_noinfo();
    }
    FUN_0085a8ef(&param_6,uVar5,param_1,uVar4,uVar6,param_4,param_5,uVar7,iVar8,iVar9);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc) * 4))(0);
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        if (*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 0xc)) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        piVar1 = (int *)(param_1 + 0x10);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
      }
    }
  }
  else {
    uVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc);
    uVar5 = 0;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      _invalid_parameter_noinfo();
    }
    FUN_0085a962(&param_6,0,param_7,iVar9,uVar5,param_1,uVar4,uVar7,param_4,param_5);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar4 = *(int *)(param_1 + 0xc) + -1 + *(int *)(param_1 + 0x10);
        if (*(uint *)(param_1 + 8) <= uVar4) {
          uVar4 = uVar4 - *(uint *)(param_1 + 8);
        }
        (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + uVar4 * 4))(0);
        piVar1 = (int *)(param_1 + 0x10);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
      }
    }
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
    _invalid_parameter_noinfo();
  }
  uVar4 = uVar4 + uVar2;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
     (uVar4 < *(uint *)(param_1 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  param_2[2] = uVar4;
  param_2[1] = param_1;
  *param_2 = 0;
  return;
}

