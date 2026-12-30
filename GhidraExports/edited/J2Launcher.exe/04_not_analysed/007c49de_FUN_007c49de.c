// FUN_007c49de at 007c49de

char * FUN_007c49de(undefined4 param_1,undefined1 *param_2)

{
  char *_Str1;
  char *_Str2;
  int iVar1;
  undefined1 local_84 [128];
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  _Str1 = (char *)FUN_007c4953(param_1,0);
  if (_Str1 != (char *)0x0) {
    _Str2 = (char *)FUN_0046f5df(&DAT_00c8ddb4,local_84,0x80);
    iVar1 = _strcmp(_Str1,_Str2);
    if (iVar1 == 0) {
      if (param_2 != (undefined1 *)0x0) {
        *param_2 = 1;
      }
      _Str1 = (char *)FUN_007c4953(param_1,1);
    }
    if (_Str1 != (char *)0x0) {
      return _Str1;
    }
  }
  return &DAT_00c600fd;
}

