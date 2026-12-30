// FUN_0085a1af at 0085a1af

void FUN_0085a1af(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,uint param_7,undefined4 param_8,int param_9,uint param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  for (; param_4 != param_7; param_4 = param_4 + 1) {
    if (param_3 == 0) {
      _invalid_parameter_noinfo();
    }
    if ((uint)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0xc)) <= param_4) {
      _invalid_parameter_noinfo();
    }
    uVar4 = param_4;
    if (*(uint *)(param_3 + 8) <= param_4) {
      uVar4 = param_4 - *(uint *)(param_3 + 8);
    }
    iVar1 = *(int *)(*(int *)(param_3 + 4) + uVar4 * 4);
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
    param_10 = param_10 + 1;
  }
  param_1[1] = param_9;
  *param_1 = 0;
  param_1[2] = param_10;
  return;
}

