// FUN_00765fb5 at 00765fb5

int __thiscall FUN_00765fb5(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    if (param_1[4] == 0) {
      iVar1 = 0;
      if (0 < *param_1) {
        piVar2 = (int *)param_1[1];
        do {
          if (*piVar2 == param_2) {
            return iVar1;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 1;
        } while (iVar1 < *param_1);
      }
    }
    else {
      FUN_00765ecb(param_1);
      if ((param_2 != 0) &&
         (iVar1 = FUN_0076c119(&param_2,param_1[1],*param_1,4,param_1[4],param_3), iVar1 != 0)) {
        return iVar1 - param_1[1] >> 2;
      }
    }
  }
  return -1;
}

