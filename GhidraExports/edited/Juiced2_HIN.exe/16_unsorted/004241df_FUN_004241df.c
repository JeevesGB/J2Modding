// FUN_004241df at 004241df

undefined4 FUN_004241df(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar2 = 0;
  iVar3 = *(int *)(unaff_EDI + 0x14) - *(int *)(unaff_EDI + 0x10) >> 2;
  if (0 < iVar3) {
    do {
      iVar1 = __stricmp(*(char **)(*(int *)(*(int *)(unaff_EDI + 0x10) + iVar2 * 4) + 4),param_1);
      if (iVar1 == 0) {
        return **(undefined4 **)(*(int *)(unaff_EDI + 0x10) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_004320d2();
  return 0;
}

