// FUN_00460e27 at 00460e27

undefined1 FUN_00460e27(char *param_1)

{
  int iVar1;
  int iVar2;
  char *_Str1;
  
  iVar2 = 0;
  _Str1 = s_ALOGO_007737c7 + 1;
  do {
    iVar1 = __stricmp(_Str1,param_1);
    if (iVar1 == 0) {
      return (&DAT_00773808)[iVar2 * 0x41];
    }
    _Str1 = _Str1 + 0x41;
    iVar2 = iVar2 + 1;
  } while ((int)_Str1 < 0x774ddf);
  return 0;
}

