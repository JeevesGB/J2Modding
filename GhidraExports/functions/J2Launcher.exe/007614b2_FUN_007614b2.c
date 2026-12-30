// FUN_007614b2 at 007614b2

int FUN_007614b2(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  param_1 = (int *)*param_1;
  param_2 = (int *)*param_2;
  iVar1 = *param_1;
  iVar2 = iVar1 - *param_2;
  if (iVar2 == 0) {
    if (iVar1 == 1) {
      iVar2 = FUN_00763e37(param_1[1],param_2[1]);
    }
    else {
      if (iVar1 != 2) {
        return 0;
      }
      iVar2 = FUN_00763e51(param_1[1],param_2[1]);
    }
  }
  return iVar2;
}

