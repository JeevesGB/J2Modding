// FUN_00b33560 at 00b33560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b33560(undefined4 param_1)

{
  FILE *_File;
  size_t sVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  iVar2 = 5;
  while (_File = (FILE *)FUN_00b35cea(param_1,0x100119c8), _File == (FILE *)0x0) {
    iVar2 = iVar2 + -1;
    (*_DAT_10011108)(1000);
    if (iVar2 < 1) {
      return 0;
    }
  }
  _fseek(_File,0,0);
  sVar1 = FID_conflict___fread_lk(&DAT_10014878,1,0x40,_File);
  if ((((0x3f < sVar1) && (_DAT_10014878 == 0x5a4d)) &&
      (_DAT_100148c0 = _DAT_100148b4, 0 < (int)_DAT_100148b4)) &&
     (((int)_DAT_100148b4 < 0x100001 &&
      (_DAT_100148b8 = _malloc(_DAT_100148b4), _DAT_100148b8 != (void *)0x0)))) {
    _memset(_DAT_100148b8,0,_DAT_100148c0);
    _fseek(_File,0,0);
    sVar1 = FID_conflict___fread_lk(_DAT_100148b8,1,_DAT_100148c0,_File);
    if ((int)_DAT_100148c0 <= (int)sVar1) {
      _fclose(_File);
      _DAT_100148c8 = (_DAT_100148c0 - 8) + (int)_DAT_100148b8;
      _DAT_100148bc = (uint)*(ushort *)(_DAT_100148c8 + 2);
      if ((0x3f < _DAT_100148bc) && ((int)_DAT_100148bc <= (int)_DAT_100148c0)) {
        iVar2 = _DAT_100148bc + (int)_DAT_100148b8;
        _DAT_100148c4 = iVar2;
        FUN_00b33445(unaff_ESI);
        if ((*(short *)(iVar2 + 2) == 0x28) && (iVar2 = FUN_00b33497(), iVar2 != 0)) {
          _DAT_100148cc = 1;
          return 1;
        }
      }
      return 0;
    }
  }
  _fclose(_File);
  return 0;
}

