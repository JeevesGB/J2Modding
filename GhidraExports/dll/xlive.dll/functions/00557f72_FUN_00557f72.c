// FUN_00557f72 at 00557f72

undefined4 __thiscall FUN_00557f72(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == *(int *)(param_1 + 0x14)) {
    iVar1 = FUN_0053bd7b();
    if (iVar1 != 0) {
      return 0;
    }
    uVar2 = FUN_004fed25(0);
LAB_00557f90:
    *param_3 = 1;
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x2c)) {
      uVar2 = 0x5801;
    }
    else {
      if (param_2 != *(int *)(param_1 + 0x30)) {
        if (param_2 != *(int *)(param_1 + 0x34)) {
          *param_3 = 0;
          return 0;
        }
        iVar1 = FUN_0095324e(param_2);
        if ((iVar1 != 0) && (iVar1 = FUN_0053bd7b(), iVar1 == 0)) {
          FUN_00500161();
        }
        uVar2 = 0;
        goto LAB_00557f90;
      }
      uVar2 = 0x5802;
    }
    uVar2 = FUN_00557b5d(*(undefined4 *)(param_1 + 0x58),uVar2,param_3);
  }
  return uVar2;
}

