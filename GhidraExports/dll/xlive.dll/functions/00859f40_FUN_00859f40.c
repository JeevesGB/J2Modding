// FUN_00859f40 at 00859f40

void FUN_00859f40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6,uint param_7,undefined4 param_8,int param_9,
                 uint param_10)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  
  while (param_4 != param_7) {
    param_7 = param_7 - 1;
    if (param_6 == 0) {
      _invalid_parameter_noinfo();
    }
    if ((uint)(*(int *)(param_6 + 0x10) + *(int *)(param_6 + 0xc)) <= param_7) {
      _invalid_parameter_noinfo();
    }
    uVar5 = param_7;
    if (*(uint *)(param_6 + 8) <= param_7) {
      uVar5 = param_7 - *(uint *)(param_6 + 8);
    }
    iVar1 = *(int *)(*(int *)(param_6 + 4) + uVar5 * 4);
    param_10 = param_10 - 1;
    if (param_9 == 0) {
      _invalid_parameter_noinfo();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      _invalid_parameter_noinfo();
    }
    uVar5 = param_10;
    if (*(uint *)(param_9 + 8) <= param_10) {
      uVar5 = param_10 - *(uint *)(param_9 + 8);
    }
    iVar2 = *(int *)(*(int *)(param_9 + 4) + uVar5 * 4);
    puVar3 = *(undefined4 **)(iVar1 + 4);
    piVar4 = *(int **)(iVar2 + 4);
    *(undefined4 **)(iVar2 + 4) = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(iVar2 + 8);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(iVar2 + 8);
    }
  }
  param_1[1] = param_9;
  param_1[2] = param_10;
  *param_1 = 0;
  return;
}

