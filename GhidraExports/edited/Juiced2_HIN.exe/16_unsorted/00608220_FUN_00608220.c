// FUN_00608220 at 00608220

undefined4 FUN_00608220(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 < 0xd2) {
    if (*(int *)(&DAT_0079d830 + param_2 * 4) == param_3) {
      return 0;
    }
    *(int *)(&DAT_0079d830 + param_2 * 4) = param_3;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 8);
  uVar2 = (**(code **)(*piVar1 + 0xe4))(piVar1,param_2,param_3);
  return uVar2;
}

