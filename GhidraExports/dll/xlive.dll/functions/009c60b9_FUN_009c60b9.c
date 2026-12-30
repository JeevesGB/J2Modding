// FUN_009c60b9 at 009c60b9

int FUN_009c60b9(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_4;
  if ((((param_1 == 0) || (param_2 == 0 && param_3 == 0)) || (param_4 == 0)) || (param_5 == 0)) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    param_4 = 0;
    iVar2 = FUN_00946df0(PTR_u_NotificationListener_00a6b1c0,&param_4);
    if (-1 < iVar2) {
      iVar2 = FUN_00938c90(param_1,param_4);
      if (-1 < iVar2) {
        iVar2 = FUN_0093e5b3(param_4,iVar1);
        if (-1 < iVar2) {
          iVar2 = FUN_009c607d(param_2,param_3,param_5);
        }
      }
    }
  }
  return iVar2;
}

