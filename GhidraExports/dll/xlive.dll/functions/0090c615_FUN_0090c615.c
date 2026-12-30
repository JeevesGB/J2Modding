// FUN_0090c615 at 0090c615

int __thiscall FUN_0090c615(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < (int)param_1[1]) {
    piVar2 = (int *)*param_1;
    do {
      if (*piVar2 == *param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)param_1[1]);
  }
  return -1;
}

