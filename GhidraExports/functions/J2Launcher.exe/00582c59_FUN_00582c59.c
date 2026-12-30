// FUN_00582c59 at 00582c59

int __thiscall
FUN_00582c59(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  if (DAT_00a11b48 == 0) {
    iVar1 = FUN_0058372a(FUN_00582c12,param_1,param_2,param_4,param_5,param_3,1,3,0,1,0,1);
    if (iVar1 != 0) {
      iVar1 = FUN_005835ec(FUN_00582c12,param_1,param_2,param_3,param_4,param_5);
      if (iVar1 == 0) {
        DAT_00a11b48 = 1;
      }
      else {
        iVar1 = FUN_00583657(FUN_00582c12,param_1,param_2,param_3,param_4,param_5);
        if (iVar1 != 0) {
          DAT_00a11b48 = 0;
          return 1;
        }
        DAT_00a11b48 = 2;
      }
    }
  }
  else {
    if (DAT_00a11b48 == 1) {
      iVar1 = FUN_005835ec(FUN_00582c12,param_1,param_2,param_3,param_4,param_5);
    }
    else {
      if (DAT_00a11b48 != 2) {
        return DAT_00a11b48;
      }
      iVar1 = FUN_00583657(FUN_00582c12,param_1,param_2,param_3,param_4,param_5);
    }
    if (iVar1 != 0) {
      DAT_00a11b48 = 0;
      return 1;
    }
  }
  return 0;
}

