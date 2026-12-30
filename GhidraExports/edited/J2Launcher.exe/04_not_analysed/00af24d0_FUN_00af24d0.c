// FUN_00af24d0 at 00af24d0

void FUN_00af24d0(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  _memset(param_3,0,param_2 * 2);
  if (0 < param_2) {
    do {
      _sprintf(param_3,(char *)&PTR_DAT_0041a8e0,param_3,(uint)*(byte *)(iVar1 + param_1));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}

