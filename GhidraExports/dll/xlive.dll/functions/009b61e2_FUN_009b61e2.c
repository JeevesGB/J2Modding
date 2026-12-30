// FUN_009b61e2 at 009b61e2

int FUN_009b61e2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_00a6b18c)(0x4c494e4b,0x370);
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    uVar2 = FUN_009b5671(param_1,param_2,param_5,param_6);
    iVar1 = FUN_009b40f4(8,0x73636870);
    if ((iVar1 == 0) || (iVar1 = FUN_009b9f3d(8), iVar1 == 0)) {
      FUN_009b1596();
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_009b788d();
      if (-1 < iVar1) {
        iVar1 = FUN_009b59e8(param_3,param_4);
        if (-1 < iVar1) {
          *param_7 = uVar2;
          return 0;
        }
        FUN_009b7893();
      }
      FUN_009b1596();
    }
  }
  return iVar1;
}

