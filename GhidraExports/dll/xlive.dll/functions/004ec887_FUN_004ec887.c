// FUN_004ec887 at 004ec887

int FUN_004ec887(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0055ac89(param_1,&param_1);
  if (-1 < iVar1) {
    if (param_2 == (int *)0x0) {
      if (param_1 != 0) {
        FUN_004ec43b(1);
      }
    }
    else {
      *param_2 = param_1;
    }
  }
  return iVar1;
}

