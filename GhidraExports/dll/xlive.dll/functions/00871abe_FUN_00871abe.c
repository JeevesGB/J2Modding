// FUN_00871abe at 00871abe

int FUN_00871abe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0x38))
                    (piVar1,*(undefined4 *)(param_1 + 8),param_2,param_3,param_4,&local_10);
  if (iVar2 < 0) {
    *param_5 = 0;
    param_5[1] = 0;
    param_5[2] = 0;
  }
  else {
    *param_5 = local_10;
    param_5[1] = local_c;
    param_5[2] = local_8;
  }
  return iVar2;
}

