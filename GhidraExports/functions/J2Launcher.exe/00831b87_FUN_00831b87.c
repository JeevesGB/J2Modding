// FUN_00831b87 at 00831b87

void FUN_00831b87(int param_1)

{
  char *_Str;
  
  if (param_1 != 0) {
    _Str = (char *)FUN_00831eab(param_1,&stack0x00000008);
    if (DAT_00a7a048 == (code *)0x0) {
      _fputs(s_mxml__00c96378,(FILE *)&DAT_00ae9460);
      _fputs(_Str,(FILE *)&DAT_00ae9460);
      FID_conflict__fputc(10,(FILE *)&DAT_00ae9460);
    }
    else {
      (*DAT_00a7a048)(_Str);
    }
    _free(_Str);
  }
  return;
}

