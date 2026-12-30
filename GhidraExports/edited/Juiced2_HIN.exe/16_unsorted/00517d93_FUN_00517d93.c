// FUN_00517d93 at 00517d93

int * FUN_00517d93(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = param_1;
  while ((*piVar2 == 0 ||
         (iVar1 = __stricmp(*(char **)(*(int *)(piVar2[2] + 8) + 8),param_2), iVar1 != 0))) {
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 4;
    if (2 < iVar3) {
      return (int *)0x0;
    }
  }
  return param_1 + iVar3 * 4;
}

