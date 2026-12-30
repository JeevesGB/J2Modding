// FUN_00675cd0 at 00675cd0

int FUN_00675cd0(char *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  
  iVar3 = 0;
  if (0 < (*(int *)(unaff_ESI + 0x44) - *(int *)(unaff_ESI + 0x40)) / 0xec) {
    iVar2 = 0;
    do {
      iVar1 = __stricmp((char *)(*(int *)(unaff_ESI + 0x40) + iVar2),param_1);
      if (iVar1 == 0) {
        return iVar3 + 1;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xec;
    } while (iVar3 < (*(int *)(unaff_ESI + 0x44) - *(int *)(unaff_ESI + 0x40)) / 0xec);
  }
  return 0;
}

