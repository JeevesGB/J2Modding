// FUN_00551890 at 00551890

int * FUN_00551890(char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_EDI;
  
  if (param_1 == (char *)0x0) {
    return (int *)0x0;
  }
  piVar2 = *(int **)(unaff_EDI + 0x70);
  if (piVar2 != *(int **)(unaff_EDI + 0x74)) {
    do {
      iVar1 = __stricmp((char *)(*piVar2 + 8),param_1);
      if (iVar1 == 0) {
        if (param_2 != 1) {
          FUN_004320d2();
        }
        return piVar2;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(unaff_EDI + 0x74));
  }
  if (param_2 != 1) {
    FUN_004320d2();
  }
  return (int *)0x0;
}

