// FUN_00517e3c at 00517e3c

int * FUN_00517e3c(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = 0;
  piVar2 = param_1;
  do {
    if (*piVar2 != 0) {
      if (iVar3 == param_2) {
        return param_1 + iVar1 * 4;
      }
      iVar3 = iVar3 + 1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 4;
  } while (iVar1 < 3);
  return (int *)0x0;
}

