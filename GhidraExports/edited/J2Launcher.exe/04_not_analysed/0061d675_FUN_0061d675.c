// FUN_0061d675 at 0061d675

int FUN_0061d675(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_3) {
    do {
      param_1 = FUN_0061d65c(param_1,param_2);
      if (param_1 == 0) {
        return 0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return param_1;
}

