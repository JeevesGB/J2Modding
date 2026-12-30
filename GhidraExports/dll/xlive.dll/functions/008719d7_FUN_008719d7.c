// FUN_008719d7 at 008719d7

void FUN_008719d7(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 local_10 [3];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0x38))
                    (piVar1,*(undefined4 *)(param_1 + 8),0,param_2,param_3,local_10);
  if (iVar2 < 0) {
    local_10[0] = 0;
  }
  *param_4 = local_10[0];
  return;
}

