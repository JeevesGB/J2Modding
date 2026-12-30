// FUN_0093d6d6 at 0093d6d6

int __thiscall FUN_0093d6d6(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 8) = 1;
    if (((param_1[5] != 0) || (param_1[8] == 0)) ||
       (iVar1 = FUN_0091c00e(param_1[4],param_1[3],param_1[6],0,param_1 + 5), -1 < iVar1)) {
      iVar1 = FUN_00955703(*param_1,param_1[8],param_1[6],0,0,0,*(undefined4 *)(param_2 + 0x10));
    }
  }
  else {
    if (iVar1 == 0x28) {
      if (((**(byte **)(param_2 + 0x10) & 4) != 0) && (param_1[5] != 0)) {
        FUN_0091ba4a(param_1[5]);
        param_1[5] = 0;
      }
    }
    else if (((iVar1 == 0x29) && (param_1[5] == 0)) &&
            ((param_1[8] != 0 &&
             (iVar1 = FUN_0091c00e(param_1[4],param_1[3],param_1[6],0,param_1 + 5), iVar1 < 0)))) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}

