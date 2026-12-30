// FUN_0096ce5e at 0096ce5e

undefined4 FUN_0096ce5e(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x10) <= param_3) {
    param_3 = *(uint *)(param_1 + 0x10);
  }
  if (param_3 == 0) {
    *param_4 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                      (*(int **)(param_1 + 4),1,*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14));
    if (-1 < iVar1) {
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x18))
                        (*(int **)(param_1 + 4),param_2,param_3,param_4);
      if (-1 < iVar1) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - *param_4;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *param_4;
      }
    }
  }
  return 0;
}

