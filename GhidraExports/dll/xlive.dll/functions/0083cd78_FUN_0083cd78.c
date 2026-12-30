// FUN_0083cd78 at 0083cd78

int FUN_0083cd78(int param_1,code *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  if (DAT_00a63f48 != 0) {
    while ((DAT_00a71770 == 0 && ((param_2 == (code *)0x0 || (iVar1 = (*param_2)(), iVar1 == 0)))))
    {
      iVar1 = FUN_00840790(param_1);
      if (iVar1 != 2) {
        return iVar1;
      }
      Sleep(0x14);
    }
    return -0x7ff8fb39;
  }
  return -0x7fff0001;
}

