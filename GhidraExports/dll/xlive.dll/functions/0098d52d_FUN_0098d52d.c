// FUN_0098d52d at 0098d52d

int FUN_0098d52d(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
LAB_0098d574:
    if ((param_1 == -0x1f82f) && (param_3 != (int *)0x0)) {
      *param_2 = *param_3;
    }
    else {
      iVar1 = FUN_0098d27c(param_1);
      *param_2 = iVar1;
      if (iVar1 == 0) goto LAB_0098d55d;
      local_8 = FUN_0099e5bd();
    }
    if (-1 < local_8) {
      return local_8;
    }
  }
  else {
    iVar1 = FUN_0098d27c(0xfffe07d1);
    *param_3 = iVar1;
    if (iVar1 != 0) {
      local_8 = FUN_0099e5bd();
      if (local_8 < 0) goto LAB_0098d5a4;
      goto LAB_0098d574;
    }
LAB_0098d55d:
    local_8 = -0x7fffbffb;
  }
LAB_0098d5a4:
  FUN_0098c5e5(param_2,param_3);
  return local_8;
}

