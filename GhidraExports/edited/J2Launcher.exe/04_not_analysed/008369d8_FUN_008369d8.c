// FUN_008369d8 at 008369d8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_008369d8(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  undefined4 local_8;
  
  *param_1 = 0;
  local_c = 0;
  local_8 = 0;
  *param_2 = 0;
  iVar1 = FUN_0083676f(&local_c,param_3);
  iVar4 = local_c;
  if (iVar1 != 0) {
    if (iVar1 == 2) {
      return 1;
    }
    if (iVar1 == 5) {
      *param_2 = 1;
    }
    else if (iVar1 == 6) {
      *param_2 = 1;
      return -2;
    }
    if ((local_c != 0) && (iVar1 = FUN_0083666e(), 0 < iVar1)) {
      if (iVar1 == 2) {
        FUN_008366df(iVar4);
        return (-(uint)(*param_2 != 0) & 0xfffffffd) + 1;
      }
      iVar1 = FUN_00836487(&local_8);
      if ((iVar1 != 0) && (iVar2 = FUN_00836553(param_4,local_8), iVar2 != 0)) {
        if (iVar1 == 2) {
          FUN_00765e5c(local_8);
        }
        *param_1 = iVar4;
        if (*param_2 == 0) {
          return 1;
        }
        uVar3 = FUN_008370bb(iVar4);
        iVar4 = FUN_00765e7c(uVar3);
        if (0 < iVar4) {
          return 1;
        }
        return -2;
      }
    }
    FUN_008366df(iVar4);
  }
  return 0;
}

