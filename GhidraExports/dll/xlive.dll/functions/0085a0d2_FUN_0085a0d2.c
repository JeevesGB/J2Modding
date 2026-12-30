// FUN_0085a0d2 at 0085a0d2

void FUN_0085a0d2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6,uint param_7,undefined4 param_8,int param_9,
                 uint param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  while (param_4 != param_7) {
    param_7 = param_7 - 1;
    if (param_6 == 0) {
      _invalid_parameter_noinfo();
    }
    if ((uint)(*(int *)(param_6 + 0x10) + *(int *)(param_6 + 0xc)) <= param_7) {
      _invalid_parameter_noinfo();
    }
    uVar4 = param_7;
    if (*(uint *)(param_6 + 8) <= param_7) {
      uVar4 = param_7 - *(uint *)(param_6 + 8);
    }
    iVar1 = *(int *)(*(int *)(param_6 + 4) + uVar4 * 4);
    param_10 = param_10 - 1;
    if (param_9 == 0) {
      _invalid_parameter_noinfo();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      _invalid_parameter_noinfo();
    }
    uVar4 = param_10;
    if (*(uint *)(param_9 + 8) <= param_10) {
      uVar4 = param_10 - *(uint *)(param_9 + 8);
    }
    iVar2 = *(int *)(*(int *)(param_9 + 4) + uVar4 * 4);
    iVar1 = *(int *)(iVar1 + 4);
    iVar3 = *(int *)(iVar2 + 4);
    *(int *)(iVar2 + 4) = iVar1;
    if (iVar1 != 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0xc))(iVar2 + 8);
    }
    if (iVar3 != 0) {
      (**(code **)(*(int *)(iVar3 + 0xc) + 4))(iVar2 + 8);
    }
  }
  param_1[1] = param_9;
  param_1[2] = param_10;
  *param_1 = 0;
  return;
}

