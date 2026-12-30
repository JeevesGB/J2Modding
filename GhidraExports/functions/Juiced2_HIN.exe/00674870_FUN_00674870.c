// FUN_00674870 at 00674870

int FUN_00674870(void)

{
  int iVar1;
  int iVar2;
  char *unaff_EDI;
  
  iVar2 = 0;
  do {
    iVar1 = __stricmp((&PTR_DAT_00768748)[iVar2],unaff_EDI);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  DebugBreak();
  return 0;
}

