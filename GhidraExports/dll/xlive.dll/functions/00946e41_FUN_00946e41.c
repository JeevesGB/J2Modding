// FUN_00946e41 at 00946e41

int FUN_00946e41(int param_1,undefined4 *param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int local_8;
  
  puVar1 = param_2;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  param_2 = (undefined4 *)0x0;
  iVar2 = FUN_0096b5d8(param_1,&local_8);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_0093c174(local_8,&param_2,0,~param_4 & 1,0);
  if (-1 < iVar2) {
    iVar2 = FUN_00937c32(param_2,param_1);
    if (-1 < iVar2) {
      if (DAT_00ab6420 != 0) {
        FUN_00946a3e(param_2,0,0);
      }
      if ((param_3 == 0) || (iVar2 = FUN_0093b790(param_2,0), -1 < iVar2)) {
        *puVar1 = param_2;
        goto LAB_00946ed8;
      }
    }
    FUN_00945542(param_2);
  }
LAB_00946ed8:
  if (local_8 != 0) {
    FUN_0093e53c(1);
  }
  return iVar2;
}

