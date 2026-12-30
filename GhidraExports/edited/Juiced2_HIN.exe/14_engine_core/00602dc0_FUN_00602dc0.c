// FUN_00602dc0 at 00602dc0

int FUN_00602dc0(char *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  
  iVar3 = 0;
  if (0 < (*(int *)(unaff_ESI + 0x2c) - *(int *)(unaff_ESI + 0x28)) / 0x34) {
    iVar2 = 0;
    do {
      iVar1 = __stricmp(param_1,(char *)(*(int *)(unaff_ESI + 0x28) + iVar2));
      if (iVar1 == 0) {
        return iVar3 * 0x34 + *(int *)(unaff_ESI + 0x28);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x34;
    } while (iVar3 < (*(int *)(unaff_ESI + 0x2c) - *(int *)(unaff_ESI + 0x28)) / 0x34);
  }
  return 0;
}

