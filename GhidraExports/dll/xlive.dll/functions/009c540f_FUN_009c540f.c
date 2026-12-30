// FUN_009c540f at 009c540f

int __thiscall FUN_009c540f(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((*param_1 == 0) && (iVar1 = FUN_009c52dd(), iVar1 < 0)) {
    return iVar1;
  }
  iVar1 = (*(code *)param_1[3])(param_2,param_3);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

