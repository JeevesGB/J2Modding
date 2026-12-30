// FUN_0076afcd at 0076afcd

int * FUN_0076afcd(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1[2] < param_2) {
    iVar1 = FUN_0076aeeb(param_1,param_2);
    piVar2 = (int *)0x0;
    if (iVar1 != 0) {
      if (*param_1 != 0) {
        FUN_0076374b(*param_1);
      }
      *param_1 = iVar1;
      param_1[2] = param_2;
      piVar2 = param_1;
    }
  }
  return piVar2;
}

