// FUN_009aad1c at 009aad1c

int FUN_009aad1c(int param_1,int param_2)

{
  int *piVar1;
  int iVar3;
  int *piVar2;
  
  iVar3 = 0;
  piVar1 = (int *)(param_1 + param_2 * 8);
  if (param_2 != 0) {
    do {
      piVar2 = piVar1;
      piVar1 = piVar2 + -2;
      if (*piVar1 != 0 || piVar2[-1] != 0) break;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    iVar3 = 0;
    if (param_2 != 0) {
      iVar3 = FUN_009a6a8d(*piVar1,piVar2[-1]);
      iVar3 = param_2 * 0x40 - iVar3;
    }
  }
  return iVar3;
}

