// FUN_004d7f8e at 004d7f8e

int FUN_004d7f8e(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_004d7de4(param_1,param_2,param_3);
  if (-1 < iVar1) {
    iVar1 = FUN_004d7e8d(param_1,&param_3);
    if (-1 < iVar1) {
      iVar1 = FID_conflict__StringCchCopyW_12(param_1,0xc00,param_3);
      if (param_3 != 0) {
        FUN_005431b5(param_3);
      }
    }
  }
  return iVar1;
}

