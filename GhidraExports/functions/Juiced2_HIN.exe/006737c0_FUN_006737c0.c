// FUN_006737c0 at 006737c0

uint FUN_006737c0(void)

{
  char *_Str1;
  int iVar1;
  uint uVar2;
  char *unaff_EDI;
  bool bVar3;
  
  uVar2 = 0;
  bVar3 = true;
  while( true ) {
    if (bVar3) {
      _Str1 = (&PTR_DAT_00768580)[uVar2];
    }
    else {
      _Str1 = (char *)0x0;
    }
    iVar1 = __stricmp(_Str1,unaff_EDI);
    if (iVar1 == 0) break;
    uVar2 = uVar2 + 1;
    bVar3 = uVar2 < 0x38;
    if (0x37 < (int)uVar2) {
      FUN_004320d2();
      return 0xffffffff;
    }
  }
  return uVar2;
}

