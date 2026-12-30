// FUN_00871a6f at 00871a6f

int FUN_00871a6f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0x38))
                    (piVar1,*(undefined4 *)(param_1 + 8),param_2,param_3,param_4,&local_10);
  if (iVar2 < 0) {
    *param_5 = 0;
    param_5[1] = 0;
  }
  else {
    *param_5 = local_10;
    param_5[1] = local_c;
  }
  return iVar2;
}

