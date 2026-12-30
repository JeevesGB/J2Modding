// FUN_00608290 at 00608290

undefined4 FUN_00608290(int param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 < 0x10) {
    iVar3 = param_2 * 0x21 + param_3;
    if (*(int *)(&DAT_0079db78 + iVar3 * 4) == param_4) {
      return 0;
    }
    *(int *)(&DAT_0079db78 + iVar3 * 4) = param_4;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 8);
  uVar2 = (**(code **)(*piVar1 + 0x10c))(piVar1,param_2,param_3,param_4);
  return uVar2;
}

