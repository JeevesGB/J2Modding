// FUN_00662a50 at 00662a50

uint FUN_00662a50(void)

{
  int iVar1;
  uint uVar2;
  char *unaff_EDI;
  
  uVar2 = 0;
  do {
    iVar1 = __stricmp(unaff_EDI,(&PTR_s_TARMAC_DRY_00768cec)[uVar2]);
    if (iVar1 == 0) {
      return uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0xe);
  FUN_004320d2();
  return 0;
}

