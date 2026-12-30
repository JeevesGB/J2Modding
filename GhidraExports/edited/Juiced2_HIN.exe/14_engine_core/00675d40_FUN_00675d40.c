// FUN_00675d40 at 00675d40

int FUN_00675d40(char *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  
  iVar3 = 0;
  if (0 < (*(int *)(unaff_ESI + 8) - *(int *)(unaff_ESI + 4)) / 0x50) {
    iVar2 = 0;
    do {
      iVar1 = __stricmp((char *)(*(int *)(unaff_ESI + 4) + iVar2),param_1);
      if (iVar1 == 0) {
        return iVar3 * 0x50 + *(int *)(unaff_ESI + 4);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x50;
    } while (iVar3 < (*(int *)(unaff_ESI + 8) - *(int *)(unaff_ESI + 4)) / 0x50);
  }
  return 0;
}

