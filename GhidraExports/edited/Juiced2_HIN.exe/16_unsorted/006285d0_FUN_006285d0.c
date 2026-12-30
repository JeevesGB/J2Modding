// FUN_006285d0 at 006285d0

int FUN_006285d0(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x98);
  if (piVar3 != *(int **)(param_1 + 0x9c)) {
    do {
      iVar1 = *piVar3;
      iVar2 = __stricmp(param_2,(char *)(iVar1 + 4));
      if (iVar2 == 0) {
        return iVar1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x9c));
  }
  return 0;
}

