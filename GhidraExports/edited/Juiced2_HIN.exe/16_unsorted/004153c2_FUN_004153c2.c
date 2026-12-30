// FUN_004153c2 at 004153c2

int FUN_004153c2(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar2 = 0;
  iVar3 = *(int *)(unaff_EDI + 0x660) - *(int *)(unaff_EDI + 0x65c) >> 2;
  if (0 < iVar3) {
    do {
      iVar1 = __stricmp((char *)**(undefined4 **)(*(int *)(unaff_EDI + 0x65c) + iVar2 * 4),param_1);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_004320d2();
  return -1;
}

