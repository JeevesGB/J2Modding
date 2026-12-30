// FUN_004e0f7d at 004e0f7d

size_t FUN_004e0f7d(void)

{
  int iVar1;
  char *_Str;
  size_t sVar2;
  size_t sVar3;
  char *unaff_ESI;
  uint unaff_EDI;
  
  _memset(unaff_ESI,0,unaff_EDI);
  iVar1 = (*DAT_00cc75f2)();
  if ((iVar1 != 0) && (iVar1 < (int)unaff_EDI)) {
    if (unaff_ESI[iVar1 + -1] != '\\') {
      FUN_005d8630();
    }
    _Str = (char *)FUN_0046f664(PTR_DAT_00adbf4c);
    sVar2 = _strlen(_Str);
    sVar3 = _strlen(unaff_ESI);
    if (sVar2 + sVar3 < unaff_EDI) {
      FUN_0046f664(PTR_DAT_00adbf4c);
      FUN_005d8630();
      sVar2 = _strlen(unaff_ESI);
      return sVar2;
    }
  }
  return 0xffffffff;
}

