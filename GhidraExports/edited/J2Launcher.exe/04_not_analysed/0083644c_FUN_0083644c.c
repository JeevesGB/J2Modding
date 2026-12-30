// FUN_0083644c at 0083644c

bool FUN_0083644c(undefined4 param_1)

{
  int iVar1;
  int *unaff_ESI;
  
  if (*unaff_ESI == 0) {
    iVar1 = FUN_00836fa3();
    *unaff_ESI = iVar1;
    if (iVar1 == 0) {
      return false;
    }
  }
  else {
    iVar1 = FUN_0076601a(*unaff_ESI,param_1);
    if (iVar1 != -1) {
      return true;
    }
  }
  iVar1 = FUN_00765e2c(*unaff_ESI,param_1);
  return iVar1 != 0;
}

