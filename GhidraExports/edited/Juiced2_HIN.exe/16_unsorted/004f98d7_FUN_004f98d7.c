// FUN_004f98d7 at 004f98d7

undefined4 FUN_004f98d7(char *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = *(int *)(unaff_EDI + 0x50);
  while( true ) {
    if (iVar2 == *(int *)(unaff_EDI + 0x54)) {
      return 0;
    }
    if ((*(char **)(iVar2 + 0x2c) != (char *)0x0) &&
       ((param_1 == (char *)0x0 || (iVar1 = __stricmp(*(char **)(iVar2 + 0x2c),param_1), iVar1 == 0)
        ))) break;
    iVar2 = iVar2 + 0x84;
  }
  return 1;
}

