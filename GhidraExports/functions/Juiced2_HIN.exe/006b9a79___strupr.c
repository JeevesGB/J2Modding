// __strupr at 006b9a79

/* Library Function - Single Match
    __strupr
   
   Library: Visual Studio 2005 Release */

char * __cdecl __strupr(char *_String)

{
  char cVar1;
  char *pcVar2;
  DWORD *pDVar3;
  
  if (DAT_00797798 == 0) {
    pcVar2 = _String;
    if (_String == (char *)0x0) {
      pDVar3 = FUN_006bffa2();
      *pDVar3 = 0x16;
      FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      return (char *)0x0;
    }
    if (*_String != '\0') {
      do {
        cVar1 = *_String;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *_String = cVar1 + -0x20;
        }
        _String = _String + 1;
      } while (*_String != '\0');
      return pcVar2;
    }
  }
  else {
    __strupr_s_l(_String,0xffffffff,(_locale_t)0x0);
  }
  return _String;
}

