// FUN_005c0db0 at 005c0db0

undefined4 FUN_005c0db0(char *param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_EDI;
  
  piVar2 = *(int **)(unaff_EDI + 0x40);
  if (piVar2 != *(int **)(unaff_EDI + 0x44)) {
    do {
      iVar1 = __stricmp(*(char **)*piVar2,param_1);
      if (iVar1 == 0) {
        return *(undefined4 *)(*piVar2 + 4);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(unaff_EDI + 0x44));
  }
  return 0;
}

