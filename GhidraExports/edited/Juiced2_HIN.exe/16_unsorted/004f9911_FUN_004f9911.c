// FUN_004f9911 at 004f9911

undefined4 FUN_004f9911(char *param_1)

{
  int iVar1;
  char *_Str1;
  int unaff_EDI;
  
  _Str1 = *(char **)(unaff_EDI + 0x50);
  while( true ) {
    if (_Str1 == *(char **)(unaff_EDI + 0x54)) {
      return 0;
    }
    iVar1 = __stricmp(_Str1,param_1);
    if (iVar1 == 0) break;
    _Str1 = _Str1 + 0x84;
  }
  return 1;
}

