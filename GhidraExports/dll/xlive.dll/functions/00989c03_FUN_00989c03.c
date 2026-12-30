// FUN_00989c03 at 00989c03

int FUN_00989c03(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0099f46c(0x18c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0099a6dd(0);
  }
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_0099aaf8(*param_1,param_1[1],1);
    if (-1 < iVar1) {
      iVar1 = FUN_0099a65e(param_1[2],param_1[3],param_1[4],param_1[5]);
    }
    FUN_0099aa63();
  }
  return iVar1;
}

