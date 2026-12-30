// FUN_0053bc06 at 0053bc06

int FUN_0053bc06(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = LogonIdentityEx(param_1,0,1,0,0);
  if (-1 < iVar1) {
    iVar1 = GetAuthStateEx(param_1,0,param_2,&local_8,param_3,0);
    if ((iVar1 < 0) ||
       (((iVar1 = *param_2, iVar1 != 0x48802 && (iVar1 != 0x48803)) && (iVar1 != 0x48804)))) {
      iVar1 = -0x7feaeefd;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}

