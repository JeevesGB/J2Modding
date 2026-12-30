// FUN_0090441d at 0090441d

undefined4 FUN_0090441d(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xe8);
  iVar1 = *(int *)(param_1 + 0xec) + iVar3;
  if (-1 < param_2 - iVar3) {
    iVar3 = param_2;
  }
  *param_4 = iVar3;
  if (param_3 == iVar1 || param_3 - iVar1 < 0) {
    iVar1 = param_3;
  }
  *param_5 = iVar1;
  if ((*param_4 - iVar1 < 0) || ((*param_4 == iVar1 && (param_2 == param_3)))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

