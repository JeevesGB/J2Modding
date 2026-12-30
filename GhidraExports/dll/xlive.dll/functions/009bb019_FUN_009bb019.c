// FUN_009bb019 at 009bb019

int FUN_009bb019(void)

{
  int iVar1;
  int extraout_ECX;
  short sVar2;
  
  do {
    sVar2 = 0;
    while( true ) {
      iVar1 = FUN_009bae86(0);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (*(char *)(extraout_ECX + 0x414) != '-') break;
      if (sVar2 == 0) {
        sVar2 = 1;
      }
      else {
        if (sVar2 != 1) break;
        sVar2 = 2;
      }
    }
    if ((*(char *)(extraout_ECX + 0x414) == '>') && (sVar2 == 2)) {
      return 0;
    }
  } while( true );
}

