// FUN_00423f19 at 00423f19

undefined4 FUN_00423f19(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  
  iVar2 = 0;
  iVar3 = unaff_EDI[1] - *unaff_EDI >> 2;
  if (0 < iVar3) {
    do {
      iVar1 = __stricmp(*(char **)(*(int *)(*unaff_EDI + iVar2 * 4) + 4),param_1);
      if (iVar1 == 0) {
        return **(undefined4 **)(*unaff_EDI + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_004320d2();
  return 0;
}

