// FUN_007c07ae at 007c07ae

int * FUN_007c07ae(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (((param_2 != 0) && (param_1 != 0)) && (iVar1 = FUN_00765e7c(param_1), 0 < iVar1)) {
    do {
      piVar2 = (int *)FUN_00765e8b(param_1,iVar3);
      if (*piVar2 == param_2) {
        return piVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return (int *)0x0;
}

