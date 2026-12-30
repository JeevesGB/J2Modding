// FUN_0094aa5e at 0094aa5e

int __thiscall FUN_0094aa5e(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < (int)param_1[2]) {
    piVar2 = (int *)*param_1;
    do {
      if (*piVar2 == *param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)param_1[2]);
  }
  return -1;
}

