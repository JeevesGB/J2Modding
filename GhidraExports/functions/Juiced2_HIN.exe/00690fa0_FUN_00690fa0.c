// FUN_00690fa0 at 00690fa0

int FUN_00690fa0(char *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  iVar2 = 0;
  if (0 < (int)(unaff_EDI[1] - iVar1 & 0xfffffffcU)) {
    do {
      iVar1 = __stricmp((char *)(*(int *)(iVar1 + iVar2 * 4) + 0x14),param_1);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar1 = *unaff_EDI;
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EDI[1] - iVar1 >> 2);
  }
  return -1;
}

