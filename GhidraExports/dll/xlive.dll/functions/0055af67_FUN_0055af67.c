// FUN_0055af67 at 0055af67

int FUN_0055af67(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0055ac89(param_1,&param_1);
  if (-1 < iVar1) {
    if (param_2 == (int *)0x0) {
      if (param_1 != 0) {
        FUN_005431b5(param_1);
      }
    }
    else {
      *param_2 = param_1;
    }
  }
  return iVar1;
}

