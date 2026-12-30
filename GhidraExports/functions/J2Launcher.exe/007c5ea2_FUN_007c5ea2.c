// FUN_007c5ea2 at 007c5ea2

void FUN_007c5ea2(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  _memset(param_3,0,param_2 * 2);
  if (0 < param_2) {
    do {
      _sprintf(param_3,s__s_02X_00c87adc,param_3,(uint)*(byte *)(iVar1 + param_1));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}

