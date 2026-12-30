// FUN_009b25b6 at 009b25b6

int FUN_009b25b6(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  iVar2 = 0;
  *param_3 = 0;
  iVar1 = FUN_009b1297();
  if (-1 < iVar1) {
    iVar1 = FUN_009b7798(0x4f0,&local_8);
    if ((-1 < iVar1) && (iVar1 = FUN_009b796a(&local_c), -1 < iVar1)) {
      iVar1 = (*(code *)PTR_FUN_00a6b18c)(0x656e6470,0x158);
      if (iVar1 == 0) {
        iVar1 = -0x7ff8fff2;
      }
      else {
        iVar2 = FUN_009b1ac3(param_1,local_8,local_c,param_2);
        local_8 = 0;
        local_c = 0;
        iVar1 = FUN_009b788d();
        if ((-1 < iVar1) && (iVar1 = FUN_009b24d7(), -1 < iVar1)) {
          *param_3 = *(undefined4 *)(iVar2 + 0x10);
          return 0;
        }
      }
    }
    if (local_8 != 0) {
      FUN_009b1596();
    }
    if (local_c != 0) {
      FUN_009b1596();
    }
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x10) != 0) {
        FUN_009b7893();
      }
      *(undefined4 *)(iVar2 + 8) = 3;
      FUN_009b1596();
    }
    FUN_009b11d9();
  }
  return iVar1;
}

