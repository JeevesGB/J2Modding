// FUN_004d7de4 at 004d7de4

int FUN_004d7de4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_0097034e(&local_8);
  if (-1 < iVar1) {
    if (local_8 == 0) {
      iVar1 = -0x7fff0001;
    }
    else {
      iVar1 = SetIdentityCallback(local_8,0,0);
      if (-1 < iVar1) {
        local_c = 0;
        iVar1 = AuthIdentityToService(local_8,param_2,param_3,0,&local_c,0,0,0);
        if (iVar1 == -0x7ffb777e) {
          Sleep(500);
          iVar1 = AuthIdentityToService(local_8,param_2,param_3,0,&local_c,0,0,0);
        }
        if (-1 < iVar1) {
          iVar1 = FID_conflict__StringCchCopyW_12(param_1,0x400,local_c);
          PassportFreeMemory(local_c);
        }
      }
    }
  }
  return iVar1;
}

