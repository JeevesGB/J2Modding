// FUN_00690280 at 00690280

char * FUN_00690280(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_007c8c10;
  iVar4 = DAT_007c8c14 - DAT_007c8c10 >> 2;
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      pcVar1 = *(char **)(iVar2 + iVar5 * 4);
      iVar3 = FUN_005702b0(pcVar1);
      if (iVar3 == 0) {
        return pcVar1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return (char *)0x0;
}

