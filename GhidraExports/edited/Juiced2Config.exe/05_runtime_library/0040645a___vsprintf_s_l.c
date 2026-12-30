// __vsprintf_s_l at 0040645a

/* Library Function - Single Match
    __vsprintf_s_l
   
   Library: Visual Studio 2005 Release */

int __cdecl
__vsprintf_s_l(char *_DstBuf,size_t _DstSize,char *_Format,_locale_t _Locale,va_list _ArgList)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (_Format == (char *)0x0) {
    pDVar1 = FUN_004075c0();
    *pDVar1 = 0x16;
    FUN_004062e2((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  else {
    if ((_DstBuf == (char *)0x0) || (_DstSize == 0)) {
      pDVar1 = FUN_004075c0();
      *pDVar1 = 0x16;
    }
    else {
      iVar2 = __vsnprintf_helper(&DAT_004084ef,_DstBuf,_DstSize,(int)_Format,_Locale,_ArgList);
      if (iVar2 < 0) {
        *_DstBuf = '\0';
      }
      if (iVar2 != -2) {
        return iVar2;
      }
      pDVar1 = FUN_004075c0();
      *pDVar1 = 0x22;
    }
    FUN_004062e2((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return -1;
}

