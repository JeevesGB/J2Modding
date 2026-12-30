// FUN_00765f84 at 00765f84

undefined4 FUN_00765f84(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *param_1) {
    piVar1 = (int *)param_1[1];
    do {
      if (*piVar1 == param_2) {
        uVar2 = FUN_00765dea(param_1,iVar3);
        return uVar2;
      }
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar3 < *param_1);
  }
  return 0;
}

