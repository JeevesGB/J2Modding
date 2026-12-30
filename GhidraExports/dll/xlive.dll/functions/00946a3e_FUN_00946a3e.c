// FUN_00946a3e at 00946a3e

int FUN_00946a3e(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  if (param_2 == 0) {
    iVar3 = FUN_008c49ac(param_1);
    iVar1 = DAT_00ab6420;
    if (iVar3 == 0) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      iVar2 = 0;
      if (((DAT_00ab6420 == 0) || (param_3 != 0)) &&
         (iVar2 = FUN_0096b5d8(iVar3,&local_8), -1 < iVar2)) {
        iVar2 = FUN_0093c174(local_8,&param_3,0,0,0);
        if (-1 < iVar2) {
          iVar2 = FUN_00936e15(0x10);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_00969135();
          }
          if (iVar2 == 0) {
            iVar2 = -0x7ff8fff2;
          }
          else {
            iVar2 = FUN_00969b71(param_3,0);
            if (-1 < iVar2) {
              param_2 = FUN_009692c1();
            }
          }
          FUN_00945542(param_3);
        }
        if (local_8 != 0) {
          FUN_0093e53c(1);
        }
        if (-1 < iVar2) {
          FUN_008d7f3e(param_2);
          iVar2 = FUN_00969b59(param_1);
          FUN_00939e80(param_2);
        }
      }
      if (iVar1 != 0) {
        param_3 = 0;
        iVar2 = FUN_009422a6(iVar3,&param_3);
        if (-1 < iVar2) {
          iVar2 = FUN_0093b5fb(param_3,&param_2);
          FUN_00936e40(param_3);
          if (-1 < iVar2) {
            FUN_008d7f3e(param_2);
            iVar2 = FUN_00969b59(param_1);
            FUN_00939e80(param_2);
          }
        }
      }
    }
  }
  else {
    FUN_008d7f3e(param_2);
    iVar2 = FUN_00969b59(param_1);
  }
  return iVar2;
}

