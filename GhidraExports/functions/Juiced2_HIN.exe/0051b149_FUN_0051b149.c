// FUN_0051b149 at 0051b149

int FUN_0051b149(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar1 = (int *)FUN_005169e2();
  iVar2 = piVar1[1] - *piVar1 >> 2;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_0046b2d7();
      if (iVar3 == param_1) {
        iVar4 = iVar4 + 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return iVar4;
}

