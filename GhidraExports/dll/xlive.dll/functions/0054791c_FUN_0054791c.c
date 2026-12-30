// FUN_0054791c at 0054791c

void FUN_0054791c(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = __alldiv(*param_1,param_1[1],10000,0);
  iVar1 = __alldiv(uVar2,86400000,0);
  *param_2 = iVar1;
  *param_3 = (int)uVar2 + iVar1 * -86400000;
  return;
}

